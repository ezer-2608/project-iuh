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

void tachSNT(int a[], int n, int b[], int *nb) {
    *nb = 0;
    for (int i = 0; i < n; i++) {
        if (laSNT(a[i])) {
            b[*nb] = a[i];
            (*nb)++;
        }
    }
}

int main() {
    int a[MAX], b[MAX], n, nb;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    tachSNT(a, n, b, &nb);

    printf("Mang b (cac so nguyen to): ");
    for (int i = 0; i < nb; i++) {
        printf("%d ", b[i]);
    }
    printf("\n");
    return 0;
}
