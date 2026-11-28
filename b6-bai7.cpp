#include <stdio.h>

int getRelPos(double x, double y, double r) {
    double d2 = x * x + y * y;
    double r2 = r * r;

    if (d2 < r2)
        return 1;
    else if (d2 == r2)
        return 0;
    return -1;
}

int main() {
    float x, y, r;
    int result;

    printf("Nhap toa do diem (x y): ");
    scanf("%f%f", &x, &y);

    do {
        printf("Nhap ban kinh r (r >= 0): ");
        scanf("%f", &r);
        if (r < 0)
            printf("Ban kinh phai >= 0!\n");
    } while (r < 0);

    result = getRelPos(x, y, r);
    if (result == 1)
        printf("The point is in the circle\n");
    else if (result == 0)
        printf("The point is on the circle\n");
    else
        printf("The point is out of the circle\n");

    return 0;
}
