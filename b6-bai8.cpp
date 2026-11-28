#include <stdio.h>

void printMinMaxDigits(int n) {
    int remainder, min, max;

    remainder = n % 10;
    n = n / 10;
    min = max = remainder;

    while (n > 0) {
        remainder = n % 10;
        n = n / 10;
        if (min > remainder)
            min = remainder;
        if (max < remainder)
            max = remainder;
    }

    printf("Min: %d, Max: %d\n", min, max);
}

int main() {
    int n;
    do {
        printf("Nhap so nguyen khong am n: ");
        scanf("%d", &n);
        if (n < 0)
            printf("Vui long nhap n >= 0!\n");
        else
            printMinMaxDigits(n);
    } while (n < 0);

    return 0;
}
