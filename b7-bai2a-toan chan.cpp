#include <stdio.h>
#include <stdbool.h>

#define MAX 100

bool kiemTraToanChan(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 != 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int a[MAX], n;
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    if (kiemTraToanChan(a, n))
        printf("Mang toan chan.\n");
    else
        printf("Mang KHONG toan chan.\n");

    return 0;
}
