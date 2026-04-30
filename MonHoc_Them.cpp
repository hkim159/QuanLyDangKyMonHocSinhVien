#include "MonHoc.h"

void addMonHoc(MonHoc& mh)
{	//Ham them mon hoc moi
	printf("\n--------- THEM MON HOC MOI ---------");
	printf("\nNhap ma mon: ");
	while (getchar() != '\n');
	fgets(mh.maMon, sizeof(mh.maMon), stdin);
	mh.maMon[strcspn(mh.maMon, "\n")] = 0;
	printf("Nhap ten mon: ");
	fgets(mh.tenMon, sizeof(mh.tenMon), stdin);
	mh.tenMon[strcspn(mh.tenMon, "\n")] = 0;
	printf("Nhap so tin chi: ");
	scanf("%d", &mh.soTinChi);
	printf("Nhap so tiet ly thuyet: ");
	scanf("%d", &mh.soTietLyThuyet);
	printf("Nhap so tiet thuc hanh: ");
	scanf("%d", &mh.soTietThucHanh);
	printf("Nhap si so toi da: ");
	scanf("%d", &mh.siSoToiDa);
	mh.siSoDaDangKy = 0;
	mh.daHuy = 0;
	initQueue(mh.waitingList);
	printf("-> Da them mon hoc thanh cong!");
}