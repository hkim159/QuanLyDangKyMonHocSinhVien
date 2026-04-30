#include "MonHoc.h"
#include "SinhVien.h"
#include "WaitingList.h"
#include "System.h"

void showMenu()
{
    printf("\n*********** CHUONG TRINH QUAN LY DANG KY MON HOC ***********");

    printf("\n\n--- QUAN LY MON HOC ---");
    printf("\n1. Them mon hoc");
    printf("\n2. Cap nhat mon hoc");
    printf("\n3. Xoa / Danh dau huy mon hoc");
    printf("\n4. Hien thi danh sach mon hoc");

    printf("\n\n--- QUAN LY SINH VIEN ---");
    printf("\n5. Them sinh vien");
    printf("\n6. Cap nhat sinh vien");
    printf("\n7. Xoa sinh vien");
    printf("\n8. Hien thi danh sach sinh vien");

    printf("\n\n--- DANG KY / HUY MON HOC ---");
    printf("\n9. Dang ky mon hoc");
    printf("\n10. Huy dang ky mon hoc");

    printf("\n\n--- TIM KIEM & SAP XEP ---");
    printf("\n11. Tim sinh vien theo ma SV");
    printf("\n12. Tim sinh vien theo ten (gan dung)");
    printf("\n13. Sap xep sinh vien theo ten");
    printf("\n14. Sap xep mon hoc theo so SV dang ky (giam dan)");

    printf("\n\n--- THONG KE & BAO CAO ---");
    printf("\n15. In danh sach sinh vien theo mon hoc");
    printf("\n16. Thong ke so luong sinh vien tung mon");
    printf("\n17. Tim sinh vien dang ky nhieu tin chi nhat");
    printf("\n18. Hien thi danh sach cho (Queue) cua mon");

    printf("\n\n--- HE THONG ---");
    printf("\n19. Luu du lieu (Backup)");
    printf("\n20. Phuc hoi du lieu (Restore)");
    printf("\n21. Xem log he thong");

    printf("\n\n0. Thoat");
    printf("\n-----------------------------------------\n");
}

void process()
{
    MonHoc MH[MAX];
    int N = 0;
    int SelectFunction;
    SList SL;
    initSList(SL);
    do
    {
        showMenu();
        do
        {
            printf("\nBan hay chon mot chuc nang: ");
            scanf("%d", &SelectFunction);
        } while (SelectFunction < 0);
        switch (SelectFunction)
        {
            //1. Them mon hoc
            case 1:
            {
                readMonHoc_FromFile(MH, N);
                addMonHoc(MH[N]);
                N++;
                writeMonHoc_ToFile(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
            
            //2. Cap nhat mon hoc
            case 2:
            {
                readMonHoc_FromFile(MH, N);
                while (getchar() != '\n');
                updateMonHoc(MH, N);
                writeMonHoc_ToFile(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
            
            //3. Xoa / Danh dau huy mon hoc
            case 3:
            {
                readMonHoc_FromFile(MH, N);
                while (getchar() != '\n');
                cancelOrDeleteMonHoc(MH, N);
                writeMonHoc_ToFile(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //4. Hien thi danh sach mon hoc
            case 4:
            {
                readMonHoc_FromFile(MH, N);
                showMonHocArr(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //5. Them sinh vien
            case 5:
            {
                readSList_FromFile(SL);
                while (getchar() != '\n');
                addSinhVien(SL);
                writeSList_ToFile(SL);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //6. Cap nhat sinh vien
            case 6:
            {
                readSList_FromFile(SL);
                while (getchar() != '\n');
                updateSinhVien(SL);
                writeSList_ToFile(SL);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //7. Xoa sinh vien
            case 7:
            {
                readSList_FromFile(SL);
                readMonHoc_FromFile(MH, N);
                while (getchar() != '\n');
                deleteSinhVien(SL, MH, N);
                writeSList_ToFile(SL);
                writeMonHoc_ToFile(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //8. Hien thi danh sach sinh vien
            case 8:
            {
                readMonHoc_FromFile(MH, N);
                readSList_FromFile(SL);
                showSList(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //9. Dang ky mon hoc
            case 9:
            {
                readSList_FromFile(SL);
                readMonHoc_FromFile(MH, N);
                showMonHocArr(MH, N);
                dangKyMonHoc(SL, MH, N);
                writeSList_ToFile(SL);
                writeMonHoc_ToFile(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //10. Huy dang ky mon hoc
            case 10:
            {
                readSList_FromFile(SL);
                readMonHoc_FromFile(MH, N);
                showMonHocArr(MH, N);
                cancelDangKyMonHoc(SL, MH, N);
                writeSList_ToFile(SL);
                writeMonHoc_ToFile(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //11. Tim sinh vien theo ma SV
            case 11:
            {
                readSList_FromFile(SL);
                readMonHoc_FromFile(MH, N);
                findSinhVienByMaSV(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //12. Tim sinh vien theo ten (gan dung)
            case 12:
            {
                readSList_FromFile(SL);
                readMonHoc_FromFile(MH, N);
                findSinhVienByTenSV(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //13. Sap xep sinh vien theo ten
            case 13:
            {
                readMonHoc_FromFile(MH, N);
                readSList_FromFile(SL);
                sortSList_AscendingByName(SL);
                showSList(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //14. Sap xep mon hoc theo so SV dang ky (giam dan)
            case 14:
            {
                readMonHoc_FromFile(MH, N);
                readSList_FromFile(SL);
                sortMonHoc_DescendingBySiSoDaDangKy(SL, MH, N);
                showMonHocArr(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
            
            //15. In danh sach sinh vien theo mon hoc
            case 15:
            {
                readMonHoc_FromFile(MH, N);
                readSList_FromFile(SL);
                showSinhVienTheoMonHoc(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
            
            //16. Thong ke so luong sinh vien tung mon
            case 16:
            {
                readMonHoc_FromFile(MH, N);
                readSList_FromFile(SL);
                countSinhVienByMon(MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
            
            //17. Tim sinh vien dang ky nhieu tin chi nhat
            case 17:
            {
                readMonHoc_FromFile(MH, N);
                readSList_FromFile(SL);
                findSinhVienDangKyMaxTC(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
            
            //18. Hien thi danh sach cho (Queue) cua mon
            case 18:
            {
                showWaitingList(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
            
            //19. Luu du lieu (Backup)
            case 19:
            {
                readSList_FromFile(SL);
                readMonHoc_FromFile(MH, N);
                backup(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }

            //20. Phuc hoi du lieu (Restore)
            case 20:
            {
                restore(SL, MH, N);
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
            
            //21. Xem log he thong
            case 21:
            {
                showLog();
                printf("\nBam Enter de tiep tuc...");
                _getch();
                break;
            }
        }
    } while (SelectFunction != 0);
    _getch();
}

int main()
{
	process();
}