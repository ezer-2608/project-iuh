#include <stdio.h>

double fibo(int n) {
    int t1 = 1, t2 = 1, f = 1, i;
    for (i = 3; i <= n; i++) {
        f = t1 + t2;
        t1 = t2;
        t2 = f;
    }
    return f;
}

int main() {
    int n;

    do {
        printf("Nhap n (n >= 1): ");
        scanf("%d", &n);
        if (n < 1) {
            printf("Vui long nhap so nguyen n >= 1!\n");
        }
    } while (n < 1);

    printf("So hang Fibonacci thu %d la: %.0lf\n", n, fibo(n));

    return 0;
}
