#include "SinhVien.h"
#include "MonHoc.h"

SNode* createSNode(ItemType x)
{	//Ham cap phat nut moi
	SNode* p = new SNode;
	if (p == NULL)
	{
		printf("Khong du bo nho de cap phat du lieu!");
		_getch();
		return NULL;
	}
	p->Info = x;
	p->Next = NULL;
	return p;
}

void showSNode(SNode* p, MonHoc a[], int soLuongMH)
{
	//Ham xuat thong tin cua nut
	SinhVien sv = p->Info;
	printf("\nMa SV: %s", sv.maSV);
	printf("\nTen SV: %s", sv.tenSV);
	printf("\nGioi tinh: %s", sv.gioiTinh);
	printf("\nNgay sinh: %s", sv.ngaySinh);
	printf("\nMa lop hanh chinh: %s", sv.maLopHanhChinh);
	printf("\nDanh sach mon: ");
	if (sv.soLuongMon == 0)
	{
		printf("Chua dang ky mon hoc nao!");
		return;
	}
	for (int i = 0; i < sv.soLuongMon; i++)
	{
		int vt = findMonHoc(a, soLuongMH, sv.dsMon[i]);
		if (vt != -1) printf("[%s] ", a[vt].tenMon);
	}
}

void initSList(SList& sl)
{	//Ham tao danh sach rong
	sl.Head = NULL;
	sl.Tail = NULL;
}

int isEmpty(SList sl)
{	//Ham kiem tra danh sach rong
	if (sl.Head == NULL) return 1;
	else return 0;
}

void showSList(SList sl, MonHoc a[], int soLuongMH)
{	//Ham xuat danh sach sinh vien
	if (isEmpty(sl) == 1)
	{
		printf("Danh sach bi rong!");
		return;
	}
	printf("\n--------- DANH SACH CAC SINH VIEN ---------\n");
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		showSNode(p, a, soLuongMH);
		printf("\n");
	}
}

SNode* findSNode(SList sl, KeyTypeMaSV ma)
{
	//Ham tim kiem nut trong danh sach
	if (isEmpty(sl) == 1) return NULL;
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		if (strcmp(p->Info.maSV, ma) == 0) return p;
	}
	return NULL;
}

void showSinhVienTheoMonHoc(SList sl, MonHoc a[], int n)
{	//Ham xuat sinh vien theo mon hoc
	if (isEmpty(sl) == 1)
	{
		printf("Danh sach sinh vien rong!");
		return;
	}
	for (int i = 0; i < n; i++)
	{
		if (a[i].daHuy == 1) continue;
		printf("\n------------------");
		printf("\nMon hoc: %s - %s", a[i].maMon, a[i].tenMon);
		printf("\nDanh sach sinh vien:\n");
		int coSV = 0;
		for (SNode* p = sl.Head; p != NULL; p = p->Next)
		{
			for (int j = 0; j < p->Info.soLuongMon; j++)
			{
				if (strcmp(p->Info.dsMon[j], a[i].maMon) == 0)
				{
					printf("- %s (%s)\n", p->Info.tenSV, p->Info.maSV);
					coSV = 1;
					break;
				}
			}
		}
		if (coSV == 0) printf("Chua co sinh vien nao dang ky.\n");
	}
}

