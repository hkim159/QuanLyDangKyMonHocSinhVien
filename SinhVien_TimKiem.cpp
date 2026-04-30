#include "SinhVien.h"
#include "MonHoc.h"

void findSinhVienByMaSV(SList sl, MonHoc a[], int n)
{   //Ham tim kiem sinh vien theo ma sinh vien 
	if (isEmpty(sl) == 1)
	{
		printf("Danh sach bi rong!");
		return;
	}
	KeyTypeMaSV ma;
	printf("\n---------- TIM KIEM SINH VIEN (THEO MA SV) ----------");
	printf("\nNhap ma SV can tim: ");
	while (getchar() != '\n');
	fgets(ma, sizeof(ma), stdin);
	ma[strcspn(ma, "\n")] = 0;
	SNode* p = findSNode(sl, ma);
	if (p == NULL)
	{
		printf("Khong tim thay sinh vien!");
		return;
	}
	showSNode(p, a, n);
	printf("\n-> Da tim thay sinh vien!");
}

void toLowerCase(char s[])
{	//Ham chuyen chu HOA sang chu thuong
	for (int i = 0; s[i] != '\0'; i++)
	{
		if (s[i] >= 'A' && s[i] <= 'Z') s[i] += 32;
	}
}

void findSinhVienByTenSV(SList sl, MonHoc a[], int n)
{	//Ham tim kiem sinh vien theo ten sinh vien
	if (isEmpty(sl) == 1)
	{
		printf("Danh sach bi rong!");
		return;
	}
	char ten[81];
	printf("\n---------- TIM KIEM SINH VIEN (THEO TEN SV) ----------");
	printf("\nNhap ten SV can tim: ");
	while (getchar() != '\n');
	fgets(ten, sizeof(ten), stdin);
	ten[strcspn(ten, "\n")] = 0;
	char tenLower[81];
	strcpy(tenLower, ten);
	toLowerCase(tenLower);
	int find = 0;
	int count = 0;
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		char tenSVLower[81];
		strcpy(tenSVLower, p->Info.tenSV);
		toLowerCase(tenSVLower);
		if (strstr(tenSVLower, tenLower) != NULL)
		{
			showSNode(p, a, n);
			find = 1;
			count++;
		}
	}
	if (find == 0) printf("Khong tim thay sinh vien!");
	else printf("\n-> Da tim thay %d sinh vien!", count);
}

void findSinhVienDangKyMaxTC(SList sl, MonHoc a[], int n)
{	//Ham tim kiem sinh vien dang ky nhieu tin chi nhat
	if (isEmpty(sl) == 1)
	{
		printf("Danh sach bi rong!");
		return;
	}
	int maxTC = -1;
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		int sum = 0;
		for (int i = 0; i < p->Info.soLuongMon; i++)
		{
			int vt = findMonHoc(a, n, p->Info.dsMon[i]);
			if (vt != -1) sum += a[vt].soTinChi;
		}
		if (sum > maxTC) maxTC = sum;
	}
	printf("\n-> Sinh vien \"hoc nhieu\" nhat: ");
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		int sum = 0;
		for (int i = 0; i < p->Info.soLuongMon; i++)
		{
			int vt = findMonHoc(a, n, p->Info.dsMon[i]);
			if (vt != -1) sum += a[vt].soTinChi;
		}
		if (sum == maxTC) printf("\n%s (%s) - %d tin chi",
							p->Info.tenSV,
							p->Info.maSV,
							sum);
	}
}