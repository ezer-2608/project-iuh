#include <stdio.h>

int sumDigits(int n) {
	int sum=0;
	do { 
	int soDu = n % 10;
	n = n / 10;
	sum += soDu;
	} while (n > 0);
	return sum;
}

int main() {
    int n, s;

    do {
        printf("Nhap n (n < 0 de thoat): ");
        scanf("%d", &n);
        if (n >= 0) {
        	s = sumDigits(n);
			printf("Tong cua cac chu so cua %d la: %d\n", n, s);
		}
	} while (n >= 0);
    return 0;
}
