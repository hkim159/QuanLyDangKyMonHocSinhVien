#include "MonHoc.h"

void showMonHoc(MonHoc mh)
{	//Ham xuat thong tin mon hoc
	printf("%-12s %-40s  %2d %9d %11d %11d %9d",
		mh.maMon,
		mh.tenMon,
		mh.soTinChi,
		mh.soTietLyThuyet,
		mh.soTietThucHanh,
		mh.siSoToiDa,
		mh.siSoDaDangKy);
	if (mh.daHuy == 0) printf("\t   Chua huy!");
	else if (mh.daHuy == 1) printf("\t   Da huy!");
}

void showMonHocArr(MonHoc a[], int n)
{	//Ham xuat danh sach mon hoc
	if (n == 0)
	{
		printf("Danh sach bi rong!");
		return;
	}
	printf("\n--------- DANH SACH CAC MON HOC ---------\n");
	printf("\n Ma mon      Ten mon\t\t\t\t      So TC  So tiet LT  So tiet TH  SS toi da  SS da DK  TT mon hoc\n");
	for (int i = 0; i < n; i++)
	{
		showMonHoc(a[i]);
		printf("\n");
	}
}