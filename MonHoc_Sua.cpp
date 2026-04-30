#include "MonHoc.h"

void updateMonHoc(MonHoc a[], int n)
{	//Ham cap nhat thong tin mon hoc
	KeyTypeMaMH ma;
	printf("\n--------- CHINH SUA THONG TIN MON HOC ---------");
	printf("\nNhap ma mon: ");
	fgets(ma, sizeof(ma), stdin);
	ma[strcspn(ma, "\n")] = 0;
	int vt = findMonHoc(a, n, ma);
	if (vt == -1)
	{
		printf("Khong tim thay mon hoc!");
		return;
	}
	printf("Nhap ten mon: ");
	fgets(a[vt].tenMon, sizeof(a[vt].tenMon), stdin);
	a[vt].tenMon[strcspn(a[vt].tenMon, "\n")] = 0;
	printf("Nhap so tin chi: ");
	scanf("%d", &a[vt].soTinChi);
	printf("Nhap so tiet ly thuyet: ");
	scanf("%d", &a[vt].soTietLyThuyet);
	printf("Nhap so tiet thuc hanh: ");
	scanf("%d", &a[vt].soTietThucHanh);
	printf("Nhap si so toi da: ");
	scanf("%d", &a[vt].siSoToiDa);
	printf("-> Da chinh sua mon hoc thanh cong!");
}