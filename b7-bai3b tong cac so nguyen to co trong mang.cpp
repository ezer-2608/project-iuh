#include <stdio.h>
#include <stdbool.h>
#include <math.h>

#define MAX 100

bool laSNT(int x) {
    if (x < 2) return false;
    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0) return false;
    }
    return true;
}

int tongSNT(int a[], int n) {
	int tong = 0;
	for(int i = 0; i < n; i++) {
		if (laSNT(a[i])) {
			tong += a[i];
		}
	}
	return tong;
}

int main() {
    int a[MAX], n;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Tong cac so nguyen to trong mang: %d\n", tongSNT(a, n));
    return 0;
}
