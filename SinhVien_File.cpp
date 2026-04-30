#include "SinhVien.h"

void readSList_FromFile(SList& sl)
{	//Ham doc danh sach sinh vien da co trong file "InputData_SinhVien.txt"
	int n;
	ItemType x;
	initSList(sl);
	FILE* f = fopen(inputFile_SV, "rt");
	if (f == NULL)
	{
		printf("Loi mo file: %s", inputFile_SV);
		return;
	}
	fscanf(f, "%d\n", &n);
	SinhVien sv;
	for (int i = 0; i < n; i++)
	{
		fscanf(f,
			"%[^#]#%[^#]#%[^#]#%[^#]#%[^\n]\n",
			sv.maSV,
			sv.tenSV,
			sv.gioiTinh,
			sv.ngaySinh,
			sv.maLopHanhChinh
		);
		fscanf(f, "%d\n", &sv.soLuongMon);
		for (int j = 0; j < sv.soLuongMon; j++)
		{
			fscanf(f, "%[^\n]\n", sv.dsMon[j]);
		}
		SNode* p = createSNode(sv);
		insertHead(sl, p);
	}
	fclose(f);
}

void writeSList_ToFile(SList& sl)
{	//Ham cap nhat danh sach sinh vien da co trong file "InputData_SinhVien.txt"
	FILE* f = fopen(inputFile_SV, "w");
	if (f == NULL)
	{
		printf("Khong mo duoc file!\n");
		return;
	}
	int n = 0;
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		n++;
	}
	fprintf(f, "%d\n", n);
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		SinhVien sv = p->Info;
		fprintf(f,
			"%s#%s#%s#%s#%s\n",
			sv.maSV,
			sv.tenSV,
			sv.gioiTinh,
			sv.ngaySinh,
			sv.maLopHanhChinh
		);
		fprintf(f, "%d\n", sv.soLuongMon);
		for (int i = 0; i < sv.soLuongMon; i++)
		{
			fprintf(f, "%s\n", sv.dsMon[i]);
		}
	}
	fclose(f);
}