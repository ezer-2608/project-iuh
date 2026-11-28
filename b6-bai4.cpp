#include <stdio.h>

int gcd(int a, int b) {
    while (a != b) {
        if (a > b)
            a -= b;
        else
            b -= a;
    }
    return a;
}

int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

int main() {
    int a, b, d, m;

    do {
        printf("Nhap hai so nguyen duong a va b: ");
        scanf("%d%d", &a, &b);
        if (a <= 0 || b <= 0) {
            printf("Vui long nhap ca a va b deu lon hon 0!\n");
        }
    } while (a <= 0 || b <= 0);

    d = gcd(a, b);
    m = lcm(a, b);

    printf("Uoc so chung lon nhat (GCD) la: %d\n", d);
    printf("Boi so chung nho nhat (LCM) la: %d\n", m);

    return 0;
}
