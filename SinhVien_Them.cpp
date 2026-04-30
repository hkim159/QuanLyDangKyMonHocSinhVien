#include "SinhVien.h"

int insertHead(SList& sl, SNode* p)
{	//Ham them nut vao dau danh sach
	if (p == NULL) return 0;
	if (isEmpty(sl) == 1)
	{
		sl.Head = p;
		sl.Tail = p;
	}
	else
	{
		p->Next = sl.Head;
		sl.Head = p;
	}
	return 1;
}

void addSinhVien(SList& sl)
{	//Ham them sinh vien
	SinhVien sv;
	printf("\n--------- THEM SINH VIEN MOI ---------");
	printf("\nNhap ma SV: ");
	fgets(sv.maSV, sizeof(sv.maSV), stdin);
	sv.maSV[strcspn(sv.maSV, "\n")] = 0;
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		if (strcmp(p->Info.maSV, sv.maSV) == 0)
		{
			printf("Sinh vien da ton tai!");
			return;
		}
	}
	printf("Nhap ten SV: ");
	fgets(sv.tenSV, sizeof(sv.tenSV), stdin);
	sv.tenSV[strcspn(sv.tenSV, "\n")] = 0;
	printf("Nhap gioi tinh: ");
	fgets(sv.gioiTinh, sizeof(sv.gioiTinh), stdin);
	sv.gioiTinh[strcspn(sv.gioiTinh, "\n")] = 0;
	printf("Nhap ngay sinh: ");
	fgets(sv.ngaySinh, sizeof(sv.ngaySinh), stdin);
	sv.ngaySinh[strcspn(sv.ngaySinh, "\n")] = 0;
	printf("Nhap ma lop: ");
	fgets(sv.maLopHanhChinh, sizeof(sv.maLopHanhChinh), stdin);
	sv.maLopHanhChinh[strcspn(sv.maLopHanhChinh, "\n")] = 0;
	sv.soLuongMon = 0;
	SNode* p = createSNode(sv);
	insertHead(sl, p);
	printf("-> Da them sinh vien thanh cong!");
}