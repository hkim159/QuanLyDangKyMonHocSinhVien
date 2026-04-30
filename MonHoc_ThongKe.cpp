#include "SinhVien.h"
#include "MonHoc.h"

void countSinhVienByMon(MonHoc a[], int n)
{   //Ham dem so luong sinh vien theo tung mon hoc
    if (n == 0)
    {
        printf("Danh sach bi rong!");
        return;
    }
    printf("\n--------- THONG KE SO LUONG SINH VIEN TUNG MON ---------\n");
    for (int i = 0; i < n; i++)
    {
        if (a[i].daHuy == 1) continue;
        printf("\n%-10s %-45s So SV: %d",
            a[i].maMon,
            a[i].tenMon,
            a[i].siSoDaDangKy);
    }
    printf("\n");
}