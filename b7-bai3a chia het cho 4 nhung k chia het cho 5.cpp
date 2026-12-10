#include <stdio.h>

#define MAX 100

int demChia4KhongChia5(int a[], int n) {
	int dem = 0;
	for (int i = 0; i < n; i++) {
		if (a[i] % 4 ==0 && a[i] %5 != 0) {
			dem++;
		}
	}
	return dem;
}

int main() {
    int a[MAX], n;
    printf("Nhap n: ");
    scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		printf("a[%d] = ", i);
		scanf("%d", &a[i]);
	}
    printf("So luong phan tu chia het cho 4 nhung khong chia het cho 5: %d\n", demChia4KhongChia5(a, n));
    
    return 0;
}
