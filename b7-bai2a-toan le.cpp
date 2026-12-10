#include <stdio.h>
#include <stdbool.h>

#define MAX 100

bool kiemTraToanLe(int a[], int n) {
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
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

    if (kiemTraToanLe(a, n))
        printf("Mang toan le.\n");
    else
        printf("Mang KHONG toan le.\n");

    return 0;
}
