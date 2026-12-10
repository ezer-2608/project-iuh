#include <stdio.h>

#define MAX 100

void tachMang(int a[], int n, int b[], int *nb, int c[], int *nc) {
    *nb = 0;
    *nc = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            b[*nb] = a[i];
            (*nb)++;
        } else {
            c[*nc] = a[i];
            (*nc)++;
        }
    }
}

int main() {
    int a[MAX], b[MAX], c[MAX], n, nb, nc;
    printf("Nhap n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    tachMang(a, n, b, &nb, c, &nc);

    printf("Mang b (so nguyen duong): ");
    for (int i = 0; i < nb; i++) printf("%d ", b[i]);
    printf("\n");

    printf("Mang c (cac so con lai): ");
    for (int i = 0; i < nc; i++) printf("%d ", c[i]);
    printf("\n");

    return 0;
}
