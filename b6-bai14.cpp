#include <stdio.h>
#include <math.h>

void solveQuadratic(double a, double b, double c) {
    if (a == 0) {
        if (b == 0) {
            if (c == 0) printf("Phuong trinh vo so nghiem.\n");
            else printf("Phuong trinh vo nghiem.\n");
        } else {
            printf("Phuong trinh bac nhat co nghiem x = %.4lf\n", -c / b);
        }
        return;
    }

    double delta = b * b - 4 * a * c;
    if (delta < 0) {
        printf("Phuong trinh vo nghiem thuc.\n");
    } else if (delta == 0) {
        printf("Phuong trinh co nghiem kep x1 = x2 = %.4lf\n", -b / (2 * a));
    } else {
        double x1 = (-b - sqrt(delta)) / (2 * a);
        double x2 = (-b + sqrt(delta)) / (2 * a);
        printf("Phuong trinh co 2 nghiem phan biet: x1 = %.4lf, x2 = %.4lf\n", x1, x2);
    }
}

int main() {
    int choice;
    do {
        printf("\n1- Quadratic equation (phuong trinh bac 2)\n");
        printf("2- Bank deposit problem\n");
        printf("3- Quit\n");
        printf("Choose an operation: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                double a, b, c;
                printf("Nhap a, b, c: ");
                scanf("%lf%lf%lf", &a, &b, &c);
                solveQuadratic(a, b, c);
                break;
            }
            case 2: {
                double d, r;
                int n;
                do {
                    printf("Nhap tien gui d (> 0): ");
                    scanf("%lf", &d);
                } while (d <= 0);

                do {
                    printf("Nhap lai suat nam r (> 0 va < 1): ");
                    scanf("%lf", &r);
                } while (r <= 0.0 || r >= 1.0);

                do {
                    printf("Nhap so nam gui n (> 0): ");
                    scanf("%d", &n);
                } while (n <= 0);

                double P = d * pow(1.0 + r, n);
                printf("So tien nhan duoc sau %d nam la: %.2lf\n", n, P);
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
