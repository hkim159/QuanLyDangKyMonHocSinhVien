#include "WaitingList.h"
#include "SinhVien.h"
#include "MonHoc.h"

QueueNode* createQueueNode(KeyType x)
{	//Ham cap phat nut moi trong hang doi
	QueueNode* p = new QueueNode;
	if (p == NULL)
	{
		printf("Khong du bo nho de cap phat du lieu!");
		_getch();
		return NULL;
	}
	strcpy(p->Info, x);
	p->Next = NULL;
	return p;
}

void initQueue(Queue& q)
{	//Ham khoi tao danh sach hang doi rong
	q.Head = NULL;
	q.Tail = NULL;
}

int isEmpty(Queue q)
{	//Ham kiem tra hang doi rong
	if (q.Head == NULL) return 1;
	else return 0;
}

int insert(Queue& q, QueueNode* p)
{	//Ham them gia tri vao hang doi
	if (p == NULL) return 0;
	if (isEmpty(q) == 1)
	{
		q.Head = p;
		q.Tail = p;
	}
	else
	{
		q.Tail->Next = p;
		q.Tail = p;
	}
	return 1;
}

int remove(Queue& q, KeyType& x)
{	//Ham xoa gia tri ra khoi hang doi
	if (isEmpty(q) == 1) return 0;
	QueueNode* p = q.Head;
	q.Head = q.Head->Next;
	if (q.Head == NULL) q.Tail = NULL;
	strcpy(x, p->Info);
	delete p;
	return 1;
}

int getHead(Queue q, KeyType& x)
{	//Ham lay gia tri o dau hang doi
	if (isEmpty(q) == 1) return 0;
	strcpy(x, q.Head->Info);
	return 1;
}

int getTail(Queue q, KeyType& x)
{	//Ham lay gia tri o cuoi hang doi
	if (isEmpty(q) == 1) return 0;
	strcpy(x, q.Tail->Info);
	return 1;
}

void showQueue(Queue q)
{	//Ham xuat hang doi
	if (isEmpty(q) == 1)
	{
		printf("Hang doi rong!");
		return;
	}
	printf("Danh sach cho: ");
	for (QueueNode* p = q.Head; p != NULL; p = p->Next)
	{
		printf("\n%s", p->Info);
	}
}

void showWaitingList(SList sl, MonHoc a[], int n)
{	//Ham xuat danh sach cho
	KeyTypeMaMH ma;
	printf("\n---------- DANH SACH CHO ----------");
	printf("\nNhap ma mon: ");
	while (getchar() != '\n');
	fgets(ma, sizeof(ma), stdin);
	ma[strcspn(ma, "\n")] = 0;
	int vt = findMonHoc(a, n, ma);
	if (vt == -1)
	{
		printf("Khong tim thay mon hoc!");
		return;
	}
	if (isEmpty(a[vt].waitingList) == 1)
	{
		printf("Danh sach cho rong!");
		return;
	}
	printf("\nMon hoc: %s - %s\n", a[vt].maMon, a[vt].tenMon);
	printf("-> Danh sach sinh vien cho:\n");
	for (QueueNode* p = a[vt].waitingList.Head; p != NULL; p = p->Next)
	{
		SNode* sv = findSNode(sl, p->Info);
		if (sv != NULL) printf("- %s (%s)\n", sv->Info.tenSV, sv->Info.maSV);
	}
}