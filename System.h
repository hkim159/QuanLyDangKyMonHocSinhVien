#ifndef SYSTEM_H
#define SYSTEM_H

#include<time.h>
#include "SinhVien.h"
#include "MonHoc.h"

void backup(SList sl, MonHoc a[], int n); //Ham backup du lieu

void restore(SList& sl, MonHoc a[], int& n); //Ham restore du lieu

void writeLog(const char* action, const char* maSV, const char* maMH); //Ham viet log vao file "log.txt"

void showLog(); //Ham xuat log

#endif