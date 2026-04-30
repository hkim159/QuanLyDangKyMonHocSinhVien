#include "MonHoc.h"

void readMonHoc_FromFile(MonHoc a[], int& n)
{	//Ham doc danh sach mon hoc da co trong file "InputData_MonHoc.txt"
	FILE* f = fopen(inputFile_MH, "rt");
	if (f == NULL)
	{
		printf("Loi mo file: %s", inputFile_MH);
		return;
	}
	fscanf(f, "%d\n", &n);
	for (int i = 0; i < n; i++)
	{
		fscanf(f,
			" %[^#]#%[^#]#%d#%d#%d#%d#%d#%d#%d",
			a[i].maMon,
			a[i].tenMon,
			&a[i].soTinChi,
			&a[i].soTietLyThuyet,
			&a[i].soTietThucHanh,
			&a[i].siSoToiDa,
			&a[i].siSoDaDangKy,
			&a[i].daHuy);
		initQueue(a[i].waitingList);
	}
	fclose(f);
}

void writeMonHoc_ToFile(MonHoc a[], int& n)
{	//Ham cap nhat danh sach mon hoc da co trong file "InputData_MonHoc.txt"
	FILE* f = fopen(inputFile_MH, "w");
	if (f == NULL)
	{
		printf("Loi mo file: %s", inputFile_MH);
		return;
	}
	fprintf(f, "%d\n", n);
	for (int i = 0; i < n; i++)
	{
		fprintf(f, "%s#%s#%d#%d#%d#%d#%d#%d\n",
			a[i].maMon,
			a[i].tenMon,
			a[i].soTinChi,
			a[i].soTietLyThuyet,
			a[i].soTietThucHanh,
			a[i].siSoToiDa,
			a[i].siSoDaDangKy,
			a[i].daHuy
		);
	}
	fclose(f);
}