#include <stdio.h>

#define MAX 100

int timDuongNhoNhat(int a[], int n) {
    int minDuong = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            if (minDuong == -1 || a[i] < minDuong) {
                minDuong = a[i];
            }
        }
    }
    return minDuong;
}

int main() {
    int a[MAX], n;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int kq = timDuongNhoNhat(a, n);
    if (kq != -1)
        printf("So duong nho nhat trong mang la: %d\n", kq);
    else
        printf("Mang khong co so duong.\n");

    return 0;
}
