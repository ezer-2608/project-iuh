#include <stdio.h>
#include <math.h>

int prime(int n) {
    if (n < 2) return 0;
    int m = sqrt(n);
    for (int i = 2; i <= m; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void printMinMaxDigits(int n) {
    int remainder = n % 10;
    n /= 10;
    int min = remainder, max = remainder;

    while (n > 0) {
        remainder = n % 10;
        n /= 10;
        if (min > remainder) min = remainder;
        if (max < remainder) max = remainder;
    }
    printf("Chu so nho nhat: %d, chu so lon nhat: %d\n", min, max);
}

int main() {
    int choice, n;

    do {
        printf("\n1- So nguyen to\n");
        printf("2- In chu so min, max\n");
        printf("3- Thoat\n");
        printf("Chon chuc nang: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                do {
                    printf("Nhap so nguyen duong n: ");
                    scanf("%d", &n);
                } while (n <= 0);

                if (prime(n) == 1)
                    printf("%d la so nguyen to\n", n);
                else
                    printf("%d khong phai la so nguyen to\n", n);
                break;

            case 2:
                do {
                    printf("Nhap so nguyen duong n: ");
                    scanf("%d", &n);
                } while (n <= 0);

                printMinMaxDigits(n);
                break;

            case 3:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 3);

    return 0;
}
