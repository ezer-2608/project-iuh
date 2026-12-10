#include <stdio.h>
#include <stdbool.h>
#include <math.h>

#define MAX 100

bool laSoNguyenTo(int x) {
    if (x < 2) return false;
    for (int i = 2; i <= sqrt(x); i++) {
        if (x % i == 0) return false;
    }
    return true;
}

bool kiemTraToanSNT(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (!laSoNguyenTo(a[i])) {
            return false;
        }
    }
    return true;
}

int main() {
    int a[MAX], n;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    if (kiemTraToanSNT(a, n))
        printf("Mang toan so nguyen to.\n");
    else
        printf("Mang KHONG toan so nguyen to.\n");

    return 0;
}
