#include "MonHoc.h"
#include "SinhVien.h"

void swapMH(MonHoc& a, MonHoc& b)
{   //Ham doi cho 2 mon hoc lien ke
    MonHoc tmp = a;
    a = b;
    b = tmp;
}

void sortMonHoc_DescendingBySiSoDaDangKy(SList& sl, MonHoc a[], int n)
{   //Ham sap xep mon hoc giam dan theo si so dang ky
    for (int i = 0; i < n - 1; i++)
    {
        int max = i;
        for (int j = i + 1; j < n; j++)
        {
            if (a[j].siSoDaDangKy > a[max].siSoDaDangKy)
            {
                max = j;
            }
        }
        if (max != i) swapMH(a[i], a[max]);
    }
}