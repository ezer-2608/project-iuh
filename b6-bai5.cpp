#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    int m = sqrt(n);
    int i;
    if (n < 2) return 0;
    for (i = 2; i <= m; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int n, i;

    do {
        printf("Nhap so nguyen duong n (n >= 2): ");
        scanf("%d", &n);
        if (n < 2) {
            printf("Vui long nhap n >= 2!\n");
        }
    } while (n < 2);

    printf("Cac so nguyen to tu 2 den %d la: \n", n);
    for (i = 2; i <= n; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
