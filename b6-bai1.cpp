#include <stdio.h>

double factorial(int n) {
    double p = 1;
    int i;
    for (i = 2; i <= n; i++) {
        p *= i;
    }
    return p;
}

int main() {
    int n;
    double P;

    do {
        printf("Nhap so nguyen duong n: ");
        scanf("%d", &n);
        if (n < 0) {
            printf("Vui long nhap n >= 0!\n");
        }
    } while (n < 0);

    P = factorial(n);
    printf("%d! = %.0lf\n", n, P);

    return 0;
}
