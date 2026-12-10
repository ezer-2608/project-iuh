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

int viTriSNTDauTien(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (laSNT(a[i])) {
            return i;
        }
    }
    return -1;
}

int main() {
    int a[MAX], n;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int vt = viTriSNTDauTien(a, n);
    if (vt != -1)
        printf("Vi tri (chi so) so nguyen to dau tien la: %d\n", vt);
    else
        printf("Mang khong co so nguyen to.\n");

    return 0;
}
