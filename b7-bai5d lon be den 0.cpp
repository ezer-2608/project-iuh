#include <stdio.h>

#define MAX 100

void sapXepTheoYeuCau(int a[], int n) {
    int duong[MAX], nd = 0;
    int am[MAX], na = 0;
    int khong = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] > 0) duong[nd++] = a[i];
        else if (a[i] < 0) am[na++] = a[i];
        else khong++;
    }

    for (int i = 0; i < nd - 1; i++) {
        for (int j = i + 1; j < nd; j++) {
            if (duong[i] < duong[j]) {
                int t = duong[i]; duong[i] = duong[j]; duong[j] = t;
            }
        }
    }

    for (int i = 0; i < na - 1; i++) {
        for (int j = i + 1; j < na; j++) {
            if (am[i] > am[j]) {
                int t = am[i]; am[i] = am[j]; am[j] = t;
            }
        }
    }

    int idx = 0;
    for (int i = 0; i < nd; i++) a[idx++] = duong[i];
    for (int i = 0; i < na; i++) a[idx++] = am[i];
    for (int i = 0; i < khong; i++) a[idx++] = 0;
}

int main() {
    int a[MAX], n;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    sapXepTheoYeuCau(a, n);

    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
