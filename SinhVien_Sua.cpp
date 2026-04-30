#include "SinhVien.h"

void updateSinhVien(SList& sl)
{
	//Ham chinh sua thong tin sinh vien
	KeyTypeMaSV ma;
	printf("\n--------- CHINH SUA THONG TIN SINH VIEN ---------");
	printf("\nNhap ma SV: ");
	fgets(ma, sizeof(ma), stdin);
	ma[strcspn(ma, "\n")] = 0;
	SNode* p = findSNode(sl, ma);
	if (p == NULL)
	{
		printf("Khong tim thay sinh vien!");
		return;
	}
	printf("Nhap ten SV: ");
	fgets(p->Info.tenSV, sizeof(p->Info.tenSV), stdin);
	p->Info.tenSV[strcspn(p->Info.tenSV, "\n")] = 0;
	printf("Nhap gioi tinh: ");
	fgets(p->Info.gioiTinh, sizeof(p->Info.gioiTinh), stdin);
	p->Info.gioiTinh[strcspn(p->Info.gioiTinh, "\n")] = 0;
	printf("Nhap ngay sinh: ");
	fgets(p->Info.ngaySinh, sizeof(p->Info.ngaySinh), stdin);
	p->Info.ngaySinh[strcspn(p->Info.ngaySinh, "\n")] = 0;
	printf("Nhap ma lop: ");
	fgets(p->Info.maLopHanhChinh, sizeof(p->Info.maLopHanhChinh), stdin);
	p->Info.maLopHanhChinh[strcspn(p->Info.maLopHanhChinh, "\n")] = 0;
	printf("-> Da sua sinh vien thanh cong!");
}