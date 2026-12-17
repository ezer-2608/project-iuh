#include <stdio.h>

int main() {
	long long tongthunhap, tf, ti, thue = 0;
	int n;
	const long long pa = 9000000;
	const long long pd = 3600000;
	
	printf("Thu nhap cua ban trong nam nay la: ");
	scanf("%lld", &tongthunhap);
	printf("So nguoi phu thuoc la: ");
	scanf("%d", &n);
	
	tf = 12 * (pa + n + pd);
	ti = tongthunhap - tf;
	
	if (ti <= 0) {
		ti = 0;
		thue = 0;
	} else if (ti <= 5000000) {
		thue = ti * 0.05;
	} else if (ti <= 10000000) {
		thue = 5000000 * 0.05 + (ti - 5000000) * 0.10;
	} else if (ti <= 18000000) {
		thue = 5000000 * 0.05 + 5000000 * 0.10 + (ti - 10000000) * 0.15;
	} else {
		thue = 5000000 * 0.05 + 5000000 * 0.10 + 8000000 * 0.15 + (ti - 18000000) * 0.20;
	}
	
	printf("Thu nhap mien thue: %lld\n", tf);
	printf("Thu nhap tinh thue: %lld\n", ti);
	printf("Thue TNCN: %lld ", thue);
	
	return 0;
}
