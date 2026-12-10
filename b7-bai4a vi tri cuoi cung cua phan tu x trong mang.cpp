#include <stdio.h>
#define MAX 100

int viTriCuoiCung(int a[], int n, int x) {
    for (int i = n - 1; i >= 0; i--) {
        if (a[i] == x) {
            return i;
        }
    }
    return -1;
}

int main() {
    int a[MAX], n, x;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap x can tim: ");
    scanf("%d", &x);

    int vt = viTriCuoiCung(a, n, x);
    if (vt != -1)
        printf("Vi tri cuoi cung (chi so) cua %d la: %d\n", x, vt);
    else
        printf("Khong tim thay %d trong mang.\n", x);

    return 0;
}
