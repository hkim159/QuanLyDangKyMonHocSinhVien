#include "MonHoc.h"

int findMonHoc(MonHoc a[], int n, KeyTypeMaMH ma)
{	//Ham tim kiem mon hoc
	for (int i = 0; i < n; i++)
	{
		if (strcmp(a[i].maMon, ma) == 0) return i;
	}
	return -1;
}