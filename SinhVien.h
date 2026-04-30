#ifndef SINHVIEN_H
#define SINHVIEN_H

#include<stdio.h>
#include"Compat.h"
#include<stdlib.h>
#include<string.h>

#define inputFile_SV "InputData_SinhVien.txt"

typedef char KeyTypeMaSV[21];

struct MonHoc;

struct SinhVien
{
	KeyTypeMaSV maSV;
	char tenSV[81];
	char gioiTinh[11];
	char ngaySinh[21];
	char maLopHanhChinh[11];
	int soLuongMon;
	char dsMon[31][21];
};

typedef SinhVien ItemType;

struct SNode
{
	ItemType Info;
	SNode* Next;
};

struct SList
{
	SNode* Head;
	SNode* Tail;
};

void readSList_FromFile(SList& sl); //Ham doc danh sach sinh vien da co trong file "InputData_SinhVien.txt"

void writeSList_ToFile(SList& sl); //Ham cap nhat danh sach sinh vien da co trong file "InputData_SinhVien.txt"

SNode* createSNode(ItemType x); //Ham cap phat nut moi

void showSNode(SNode* p, MonHoc a[], int soLuongMH); //Ham xuat thong tin cua nut

void initSList(SList& sl); //Ham tao danh sach rong

int isEmpty(SList sl); //Ham kiem tra danh sach rong

void showSList(SList sl, MonHoc a[], int soLuongMH); //Ham xuat danh sach sinh vien

SNode* findSNode(SList sl, KeyTypeMaSV ma); //Ham tim kiem nut trong danh sach

int insertHead(SList& sl, SNode* p); //Ham them nut vao dau danh sach

void addSinhVien(SList& sl); //Ham them sinh vien

void updateSinhVien(SList& sl); //Ham chinh sua thong tin sinh vien

int deleteHead(SList& sl, ItemType& x); //Ham xoa nut o dau danh sach

int deleteAfter(SList& sl, SNode* q, ItemType& x); //Ham xoa nut o cuoi danh sach

int deleteSNodeX(SList& sl, ItemType& x); //Ham xoa nut co gia tri x

void deleteSinhVien(SList& sl, MonHoc a[], int n); //Ham xoa sinh vien

void dangKyMonHoc(SList& sl, MonHoc a[], int n); //Ham dang ky mon hoc cho sinh vien

void cancelDangKyMonHoc(SList& sl, MonHoc a[], int n); //Ham huy dang ky mon hoc cho sinh vien

void findSinhVienByMaSV(SList sl, MonHoc a[], int n); //Ham tim kiem sinh vien theo ma sinh vien

void toLowerCase(char s[]); //Ham chuyen chu HOA sang chu thuong

void findSinhVienByTenSV(SList sl, MonHoc a[], int n); //Ham tim kiem sinh vien theo ten sinh vien

void swapSV(ItemType& x, ItemType& y); //Ham doi cho 2 sinh vien lien ke trong SList 

char* getLastName(char* hoTen); //Ham lay Ten

void sortSList_AscendingByName(SList& sl); //Ham sap xep danh sach sinh vien tang dan (theo ten)

void showSinhVienTheoMonHoc(SList sl, MonHoc a[], int n); //Ham xuat sinh vien theo mon hoc

void findSinhVienDangKyMaxTC(SList sl, MonHoc a[], int n); //Ham tim kiem sinh vien dang ky nhieu tin chi nhat

#endif