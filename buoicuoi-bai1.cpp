#include <stdio.h>

int main() {
	float diemchuan, m1, m2, m3, kv = 0, dt = 0, tongdiem;
	char khuvuc;
	int doituong;
	
	printf("Nhap diem chuan: ");
	scanf("%f", &diemchuan);
	printf("Nhap diem mon thi 1: ");
	scanf("%f", &m1);
	printf("Nhap diem mon thi 2: ");
	scanf("%f", &m2);
	printf("Nhap diem mon thi 3: ");
	scanf("%f", &m3);
	printf("Nhap khu vuc cua ban (A, B, C, X): ");
	scanf(" %c", &khuvuc);
	printf("Nhap doi tuong (1, 2, 3, 0): ");
	scanf("%d", &doituong);
	
	if (khuvuc == 'A') {
		kv = 2;
	}
	else if (khuvuc == 'B') {
		kv = 1;
	}
	else if (khuvuc == 'C') {
		kv = 0.5;
	}
	else if (khuvuc == 'X') {
		kv = 0;
	}
	
	if (doituong == 1) {
		dt = 2.5;
	}
	else if (doituong == 2) {
		dt = 1.5;
	}
	else if (doituong == 3) {
		dt = 1;
	}
	else if (doituong == 2) {
		dt = 0;
	}
	
	tongdiem = m1 + m2 + m3 + kv + dt;
	
	if (tongdiem >= diemchuan && m1 != 0 && m2 != 0 && m3 != 0) {
		printf("Thi sinh da dau [%.1f]",tongdiem);
	}
	else {
		printf("Thi sinh da rot [%.1f]", tongdiem);
	}
	
	return 0;
}
