#include "System.h"

void backup(SList sl, MonHoc a[], int n)
{	//Ham backup du lieu
	writeSList_ToFile(sl);
	writeMonHoc_ToFile(a, n);
	printf("-> Da backup du lieu thanh cong!\n");
}

void restore(SList& sl, MonHoc a[], int& n)
{	//Ham restore du lieu
	readSList_FromFile(sl);
	readMonHoc_FromFile(a, n);
	printf("-> Da restore du lieu thanh cong!\n");
}

void writeLog(const char* action, const char* maSV, const char* maMH)
{	//Ham viet log vao file "log.txt"
	FILE* f = fopen("log.txt", "a");
	if (f == NULL) return;
	time_t now = time(NULL);
	char* timeStr = ctime(&now);
	timeStr[strcspn(timeStr, "\n")] = 0;
	fprintf(f, "[%s] SV: %s - %s mon: %s\n",
		timeStr, 
		maSV, 
		action, 
		maMH);
	fclose(f);
}

void showLog()
{	//Ham xuat log
	FILE* f = fopen("log.txt", "r");
	if (f == NULL)
	{
		printf("Chua co log!\n");
		return;
	}
	char l[256];
	printf("\n---------- LOG HE THONG ----------\n");
	while (fgets(l, sizeof(l), f) != NULL)
	{
		printf("%s", l);
	}
	fclose(f);
}