#include <stdio.h>

#define MAX 100

// 1a. Nhập mảng
void nhapMang(int a[], int *n) {
    do {
        printf("Nhap so phan tu n (1 <= n <= %d): ", MAX);
        scanf("%d", n);
    } while (*n <= 0 || *n > MAX);

    for (int i = 0; i < *n; i++) {
        printf("a[%d]= ", i);
        scanf("%d", &a[i]);
    }
}

// 1b. Xuất mảng
void xuatMang(int a[], int n) {
    printf("Mang vua nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
    }
    printf("\n");
}

int main() {
    int a[MAX], n;
    nhapMang(a, &n);
    xuatMang(a, n);
    return 0;
}
