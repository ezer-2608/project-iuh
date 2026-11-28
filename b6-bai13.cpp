#include <stdio.h>

void printFibonacci(int n) {
    long long t1 = 1, t2 = 1, next;
    printf("%d so hang dau tien cua day Fibonacci: ", n);
    for (int i = 1; i <= n; i++) {
        if (i == 1 || i == 2) {
            printf("1 ");
        } else {
            next = t1 + t2;
            printf("%lld ", next);
            t1 = t2;
            t2 = next;
        }
    }
    printf("\n");
}

int validDate(int d, int m, int y) {
    int maxd = 31;
    if (y < 1 || d < 1 || d > 31 || m < 1 || m > 12) return 0;
    if (m == 4 || m == 6 || m == 9 || m == 11) maxd = 30;
    else if (m == 2) {
        if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) maxd = 29;
        else maxd = 28;
    }
    return d <= maxd;
}

int main() {
    int choice;
    do {
        printf("\n1- Fibonacci sequence\n");
        printf("2- Check a date\n");
        printf("3- Quit\n");
        printf("Choose an operation: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int n;
                do {
                    printf("Nhap so nguyen duong n: ");
                    scanf("%d", &n);
                } while (n <= 0);
                printFibonacci(n);
                break;
            }
            case 2: {
                int d, m, y;
                printf("Nhap ngay thang nam (d m y): ");
                scanf("%d%d%d", &d, &m, &y);
                if (validDate(d, m, y))
                    printf("Valid date\n");
                else
                    printf("Invalid date\n");
                break;
            }
            case 3:
                printf("Quit.\n");
                break;
            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 3);

    return 0;
}
