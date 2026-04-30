#ifndef WAITINGLIST_H
#define WAITINGLIST_H

#include<stdio.h>
#include"Compat.h"
#include<stdlib.h>
#include<string.h>

typedef char KeyType[21];

struct MonHoc;

struct SList;

struct QueueNode
{
	KeyType Info;
	QueueNode* Next;
};

struct Queue
{
	QueueNode* Head;
	QueueNode* Tail;
};

QueueNode* createQueueNode(KeyType x); //Ham cap phat nut trong hang doi

void initQueue(Queue& q); //Ham khoi tao danh sach hang doi rong

int isEmpty(Queue q); //Ham kiem tra hang doi rong

int insert(Queue& q, QueueNode* p); //Ham them gia tri vao hang doi

int remove(Queue& q, KeyType& x); //Ham xoa gia tri ra khoi hang doi

int getHead(Queue q, KeyType& x); //Ham lay gia tri o dau hang doi

int getTail(Queue q, KeyType& x); //Ham lay gia tri o cuoi hang doi

void showQueue(Queue q); //Ham xuat hang doi

void showWaitingList(SList sl, MonHoc a[], int n); //ham xuat danh sach cho

#endif