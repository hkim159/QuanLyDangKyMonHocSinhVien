# BAO CAO THAY DOI DE CHUONG TRINH CHAY DUOC (macOS + VS Code)

Ngay quet: 2026-04-23
Pham vi quet: toan bo *.h, *.cpp trong thu muc QuanLyDangKyMonHoc/QuanLyDangKyMonHoc

## 1) Tom tat ket luan

Cac thay doi de chuong trinh chay duoc tren macOS/VS Code tap trung vao:
- Bo phu thuoc truc tiep vao conio.h (chi co tren Windows).
- Them lop tuong thich _getch() cho non-Windows.
- Chuyen cac header can _getch sang include Compat.h.

Ngoai ra, ly do chay khac nhau giua may/IDE chu yeu do cach BUILD:
- Build dung (toan bo project): g++ *.cpp -> chay duoc.
- Build sai (chi 1 file Main.cpp): linker bao undefined symbols.

## 2) Cac file/hang muc da thay doi (cross-platform)

### 2.1 Compat.h (file moi/hoac file tuong thich)
- Vi tri: Compat.h:1-24
- Noi dung thay doi:
  - Dung #ifdef _WIN32 de include <conio.h> tren Windows.
  - Tren non-Windows, tu viet static inline int _getch() bang termios + unistd.
- Muc dich:
  - Giu nguyen API _getch() cua code cu, nhung van compile/run duoc tren macOS.

### 2.2 SinhVien.h
- Vi tri: SinhVien.h:5
- Noi dung thay doi:
  - include "Compat.h" thay vi phu thuoc conio.h truc tiep.
- Muc dich:
  - Cac file dung _getch() thong qua header nay se tuong thich da nen tang.

### 2.3 WaitingList.h
- Vi tri: WaitingList.h:5
- Noi dung thay doi:
  - include "Compat.h".
- Muc dich:
  - Dam bao _getch() hop le trong WaitingList.cpp.

### 2.4 MonHoc.h
- Vi tri: MonHoc.h:5
- Noi dung thay doi:
  - Dong #include<conio.h> da duoc bo/khoa comment.
- Muc dich:
  - Tranh loi compile tren macOS do khong ton tai conio.h.

### 2.5 Cac ham bi anh huong boi thay doi tuong thich

1) _getch() (ham thay the moi tren non-Windows)
- Vi tri: Compat.h:10-21
- Ly do:
  - Gia lap hanh vi nhan phim khong can Enter, thay cho conio.h.

2) createSNode(ItemType x)
- Vi tri: SinhVien.cpp:4-16
- Diem lien quan:
  - Van goi _getch() tai SinhVien.cpp:10.
- Ly do:
  - Truoc day goi _getch() phu thuoc conio; nay _getch duoc cung cap boi Compat.h nen chay tren macOS.

3) createQueueNode(KeyType x)
- Vi tri: WaitingList.cpp:5-17
- Diem lien quan:
  - Van goi _getch() tai WaitingList.cpp:11.
- Ly do:
  - Tuong tu tren: _getch duoc dam bao ton tai o non-Windows.

4) process()
- Vi tri: Main.cpp:47-306
- Diem lien quan:
  - Goi _getch() tai nhieu diem de tam dung man hinh (vd: Main.cpp:72, 84, 96, ..., 305).
- Ly do:
  - Neu khong co lop tuong thich _getch() thi build macOS se loi.

## 3) Ket qua quet tung file (*.h, *.cpp)

### 3.1 Co dau hieu thay doi lien quan cross-platform
- Compat.h
- MonHoc.h
- SinhVien.h
- WaitingList.h
- Main.cpp
- SinhVien.cpp
- WaitingList.cpp

### 3.2 Khong thay doi lien quan cross-platform (logic nghiep vu la chinh)
- System.h
- MonHoc.cpp
- MonHoc_File.cpp
- MonHoc_SapXep.cpp
- MonHoc_Sua.cpp
- MonHoc_Them.cpp
- MonHoc_ThongKe.cpp
- MonHoc_TimKiem.cpp
- MonHoc_XoaHuy.cpp
- SinhVien_DangKyMonHoc.cpp
- SinhVien_File.cpp
- SinhVien_SapXep.cpp
- SinhVien_Sua.cpp
- SinhVien_Them.cpp
- SinhVien_TimKiem.cpp
- SinhVien_Xoa.cpp
- System.cpp

## 4) Vi sao may khac chay duoc, may nay VS Code co luc khong chay?

Nguyen nhan pho bien nhat KHONG nam o logic chuong trinh, ma nam o cach IDE compile:

1) Build dung (project C++ nhieu file)
- Lenh dung da xac nhan build thanh cong:
  - g++ -std=c++17 -Wall -Wextra -pedantic *.cpp -o Main
- Day la task Build Main (all cpp) trong workspace.

2) Build sai (chi compile Main.cpp)
- Thu nghiem tai may hien tai:
  - g++ -std=c++17 -Wall -Wextra -pedantic Main.cpp -o Main_single
- Ket qua:
  - Linker loi "Undefined symbols ..." vi Main.cpp goi ham nam o cac file .cpp khac.

3) Tai sao Visual Studio (hoac mot VS Code khac) van chay binh thuong?
- Visual Studio solution/project thuong auto build tat ca translation units.
- Mot may VS Code khac co the da cau hinh task/runner dung cach (build *.cpp), nen van chay.
- Neu bam nut Run Code cua mot extension (vd Code Runner) ma no chi compile file dang mo, se bi loi linker.

## 5) Cach chay dung trong VS Code

- Dung task co san:
  1. Build Main (all cpp)
  2. Run Main

- Hoac chay tay trong terminal tai thu muc QuanLyDangKyMonHoc:
  - g++ -std=c++17 -Wall -Wextra -pedantic *.cpp -o Main
  - ./Main

## 6) Ghi chu them

Build hien tai thanh cong, chi co warning (khong chan build):
- MonHoc_File.cpp: warning format string (% conversions nhieu hon arguments)
- MonHoc_SapXep.cpp: unused parameter 'sl'
- SinhVien_File.cpp: unused variable 'x'

Nhung warning nay khong phai nguyen nhan gay loi "khong chay" theo kieu undefined symbols.
