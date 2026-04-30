#include "MonHoc.h"

void cancelOrDeleteMonHoc(MonHoc a[], int& n)
{
	//Ham huy hoac xoa mon
	//Neu nhu mon hoc da dang ky thi chi thong bao huy
	//Nguoc lai, khi mon hoc khong co ai dang ky thi xoa luon
	KeyTypeMaMH ma;
	printf("\n--------- XOA/HUY MON HOC ---------");
	printf("\nNhap ma mon: ");
	fgets(ma, sizeof(ma), stdin);
	ma[strcspn(ma, "\n")] = 0;
	int vt = findMonHoc(a, n, ma);
	if (vt == -1)
	{
		printf("Khong tim thay mon hoc!");
		return;
	}
	if (a[vt].siSoDaDangKy > 0)
	{
		a[vt].daHuy = 1;
		printf("-> Da huy mon hoc thanh cong!");
	}
	else
	{
		for (int i = vt; i < n - 1; i++)
		{
			a[i] = a[i + 1];
		}
		n--;
		printf("-> Da xoa mon hoc thanh cong!");
	}
}