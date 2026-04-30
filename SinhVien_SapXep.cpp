#include "SinhVien.h"

void swapSV(ItemType& x, ItemType& y)
{	//Ham doi cho 2 sinh vien lien ke trong SList 
	ItemType tmp = x;
	x = y;
	y = tmp;
}

char* getLastName(char* hoTen)
{	//Ham lay Ten
	char* ten = strrchr(hoTen, ' ');
	if (ten == NULL) return hoTen;
	return ten + 1;
}

void sortSList_AscendingByName(SList& sl)
{	//Ham sap xep danh sach sinh vien tang dan (theo ten)
	//Giai thuat ap dung: Selection Sort
	if (isEmpty(sl) == 1 || sl.Head == sl.Tail) return;
	for (SNode* p = sl.Head; p != NULL; p = p->Next)
	{
		SNode* min = p;
		for (SNode* q = p->Next; q != NULL; q = q->Next)
		{
			int cmp = strcmp(getLastName(q->Info.tenSV), getLastName(min->Info.tenSV));
			if (cmp < 0 || (cmp == 0 && strcmp(q->Info.tenSV, min->Info.tenSV) < 0)) min = q;
		}
		if (min != p) swapSV(min->Info, p->Info);
	}
}