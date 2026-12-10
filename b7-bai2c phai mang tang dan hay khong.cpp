#include <stdio.h>
#include <stdbool.h>

#define MAX 100

bool kiemTraTangDan(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        if (a[i] > a[i + 1]) {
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

    if (kiemTraTangDan(a, n))
        printf("Mang tang dan.\n");
    else
        printf("Mang KHONG tang dan.\n");

    return 0;
}
