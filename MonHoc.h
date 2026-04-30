#ifndef MONHOC_H
#define MONHOC_H

#include<stdio.h>
// #include<conio.h>
#include<stdlib.h>
#include<string.h>

#include "WaitingList.h"
#include "SinhVien.h"

#define inputFile_MH "InputData_MonHoc.txt"
#define MAX 100

typedef char KeyTypeMaMH[21];

struct MonHoc
{
	KeyTypeMaMH maMon;
	char tenMon[61];
	int soTinChi;
	int soTietLyThuyet;
	int soTietThucHanh;
	int siSoToiDa;
	int siSoDaDangKy;
	int daHuy;
	Queue waitingList;
};

void readMonHoc_FromFile(MonHoc a[], int& n); //Ham doc danh sach mon hoc da co trong file "InputData_MonHoc.txt"

void writeMonHoc_ToFile(MonHoc a[], int& n); //Ham cap nhat danh sach mon hoc da co trong file "InputData_MonHoc.txt"

void addMonHoc(MonHoc& mh); //Ham them mon hoc moi

void showMonHoc(MonHoc mh); //Ham xuat thong tin mon hoc

void showMonHocArr(MonHoc a[], int n); //Ham xuat danh sach mon hoc

int findMonHoc(MonHoc a[], int n, KeyTypeMaMH ma); //Ham tim kiem mon hoc

void updateMonHoc(MonHoc a[], int n); //Ham cap nhat thong tin mon hoc

void cancelOrDeleteMonHoc(MonHoc a[], int& n); //Ham huy hoac xoa mon hoc

void swapMH(MonHoc& a, MonHoc& b); //Ham doi cho 2 mon hoc lien ke

void sortMonHoc_DescendingBySiSoDaDangKy(SList& sl, MonHoc a[], int n); //Ham sap xep mon hoc giam dan theo si so dang ky

void countSinhVienByMon(MonHoc a[], int n); //Ham dem so luong sinh vien theo tung mon hoc

#endif