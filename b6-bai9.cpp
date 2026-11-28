#include <stdio.h>
#include <math.h>

double distance(double x1, double y1, double x2, double y2) {
    return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

int isTriangle(double a, double b, double c) {
    return (a + b > c) && (a + c > b) && (b + c > a);
}

double areaTriangle(double a, double b, double c) {
    double p = (a + b + c) / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

int main() {
    double x1, y1, x2, y2, x3, y3;
    printf("Nhap toa do diem A (x1 y1): ");
    scanf("%lf%lf", &x1, &y1);
    printf("Nhap toa do diem B (x2 y2): ");
    scanf("%lf%lf", &x2, &y2);
    printf("Nhap toa do diem C (x3 y3): ");
    scanf("%lf%lf", &x3, &y3);

    double a = distance(x1, y1, x2, y2);
    double b = distance(x2, y2, x3, y3);
    double c = distance(x3, y3, x1, y1);

    if (isTriangle(a, b, c)) {
        printf("3 diem tao thanh tam giac. Dien tich = %.2lf\n", areaTriangle(a, b, c));
    } else {
        printf("3 diem khong lap thanh tam giac (thang hang hoac trung nhau).\n");
    }

    return 0;
}
