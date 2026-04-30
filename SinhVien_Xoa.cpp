#include "SinhVien.h"
#include "MonHoc.h"

int deleteHead(SList& sl, ItemType& x)
{	//Ham xoa nut dau danh sach
	if (isEmpty(sl) == 1) return 0;
	SNode* p = sl.Head;
	sl.Head = sl.Head->Next;
	if (sl.Head == NULL) sl.Tail = NULL;
	x = p->Info;
	delete p;
	return 1;
}

int deleteAfter(SList& sl, SNode* q, ItemType& x)
{	//Ham xoa nut cuoi danh sach
	if (q == NULL || q->Next == NULL) return 0;
	SNode* p = q->Next;
	q->Next = p->Next;
	if (sl.Tail == p) sl.Tail = q;
	x = p->Info;
	delete p;
	return 1;
}

int deleteSNodeX(SList& sl, ItemType& x)
{	//Ham xoa nut co gia tri x
	if (isEmpty(sl) == 1) return 0;
	SNode* p = sl.Head;
	SNode* q = NULL;
	while ((p != NULL) && (strcmp(p->Info.maSV, x.maSV) != 0))
	{
		q = p;
		p = p->Next;
	}
	if (p == NULL) return 0;
	if (p == sl.Head) deleteHead(sl, x);
	else deleteAfter(sl, q, x);
	return 1;
}

void deleteSinhVien(SList& sl, MonHoc a[], int n)
{	//Ham xoa sinh vien
	KeyTypeMaSV ma;
	ItemType x;
	printf("\n--------- XOA SINH VIEN ---------");
	printf("\nNhap ma SV: ");
	fgets(ma, sizeof(ma), stdin);
	ma[strcspn(ma, "\n")] = 0;
	SNode* p = findSNode(sl, ma);
	if (p == NULL)
	{
		printf("Khong tim thay sinh vien!");
		return;
	}
	for (int i = 0; i < p->Info.soLuongMon; i++)
	{
		int vt = findMonHoc(a, n, p->Info.dsMon[i]);
		if (vt != -1)
		{
			a[vt].siSoDaDangKy--;
		}
	}
	strcpy(x.maSV, ma);
	int kq = deleteSNodeX(sl, x);
	if (kq == 0) printf("Khong tim thay sinh vien!");
	else printf("-> Da xoa sinh vien thanh cong!");
}