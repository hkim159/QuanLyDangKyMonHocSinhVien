#include "SinhVien.h"
#include "MonHoc.h"
#include "WaitingList.h"
#include "System.h"

void dangKyMonHoc(SList& sl, MonHoc a[], int n)
{	//Ham dang ky mon hoc cho sinh vien
	if (isEmpty(sl) == 1)
	{
		printf("\nKhong co sinh vien de dang ky!");
		return;
	}
	KeyTypeMaSV _maSV;
	KeyTypeMaMH _maMH;
	printf("\n---------- DANG KY MON HOC ----------");
	printf("\nNhap ma SV: ");
	while (getchar() != '\n');
	fgets(_maSV, sizeof(_maSV), stdin);
	_maSV[strcspn(_maSV, "\n")] = 0;
	SNode* p = findSNode(sl, _maSV);
	if (p == NULL)
	{
		printf("Khong tim thay sinh vien!");
		return;
	}
	printf("Nhap ma mon ma ban muon dang ky: ");
	fgets(_maMH, sizeof(_maMH), stdin);
	_maMH[strcspn(_maMH, "\n")] = 0;
	int vt = findMonHoc(a, n, _maMH);
	if (vt == -1)
	{
		printf("Khong tim thay mon hoc!");
		return;
	}
	for (int i = 0; i < p->Info.soLuongMon; i++)
	{
		if (strcmp(p->Info.dsMon[i], _maMH) == 0)
		{
			printf("Sinh vien da dang ky mon nay, vui long chon mon hoc khac!");
			return;
		}
	}
	if (a[vt].siSoDaDangKy < a[vt].siSoToiDa)
	{
		strcpy(p->Info.dsMon[p->Info.soLuongMon], _maMH);
		p->Info.soLuongMon++;
		a[vt].siSoDaDangKy++;
		printf("-> Da dang ky mon hoc thanh cong!");
		writeLog("Dang ky", _maSV, _maMH);
	}
	else
	{
		KeyType tmp;
		strcpy(tmp, p->Info.maSV);
		QueueNode* node = createQueueNode(tmp);
		insert(a[vt].waitingList, node);
		printf("Lop da du sinh vien, da them vao danh sach cho!");
	}
}

void cancelDangKyMonHoc(SList& sl, MonHoc a[], int n)
{	//Ham huy dang ky mon hoc cho sinh vien
	if (isEmpty(sl) == 1)
	{
		printf("\nKhong co sinh vien de huy dang ky!");
		return;
	}
	KeyTypeMaSV _maSV;
	KeyTypeMaMH _maMH;
	printf("\n---------- HUY DANG KY MON HOC ----------");
	printf("\nNhap ma SV: ");
	while (getchar() != '\n');
	fgets(_maSV, sizeof(_maSV), stdin);
	_maSV[strcspn(_maSV, "\n")] = 0;
	SNode* p = findSNode(sl, _maSV);
	if (p == NULL)
	{
		printf("Khong tim thay sinh vien!");
		return;
	}
	printf("Nhap ma mon ma ban muon huy dang ky: ");
	fgets(_maMH, sizeof(_maMH), stdin);
	_maMH[strcspn(_maMH, "\n")] = 0;
	int vtMH = findMonHoc(a, n, _maMH);
	if (vtMH == -1)
	{
		printf("Khong tim thay mon hoc!");
		return;
	}
	int vtSV = -1;
	for (int i = 0; i < p->Info.soLuongMon; i++)
	{
		if (strcmp(p->Info.dsMon[i], _maMH) == 0)
		{
			vtSV = i;
			break;
		}
	}
	if (vtSV == -1)
	{
		printf("Sinh vien chua dang ky mon nay!");
		return;
	}
	for (int i = vtSV; i < p->Info.soLuongMon - 1; i++)
	{
		strcpy(p->Info.dsMon[i], p->Info.dsMon[i + 1]);
	}
	p->Info.soLuongMon--;
	a[vtMH].siSoDaDangKy--;
	printf("-> Da huy dang ky mon hoc thanh cong!");
	writeLog("Huy dang ky", _maSV, _maMH);
	if (isEmpty(a[vtMH].waitingList) == 0)
	{
		KeyType maSV_Wait;
		remove(a[vtMH].waitingList, maSV_Wait);
		SNode* p_Wait = findSNode(sl, maSV_Wait);
		if (p_Wait != NULL)
		{
			strcpy(p_Wait->Info.dsMon[p_Wait->Info.soLuongMon], _maMH);
			p_Wait->Info.soLuongMon++;
			a[vtMH].siSoDaDangKy++;
			printf("\n-> Tu dong dang ky cho SV: %s", maSV_Wait);
			writeLog("Dang ky", _maSV, _maMH);
		}
	}
}