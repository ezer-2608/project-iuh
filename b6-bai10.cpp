#include <stdio.h>
#include <math.h>

double giaithua(int n)
{
    double p = 1;
    for (int i = 2; i <= n; i++)
	{
        p *= i;
    }
    return p;
}

double tinhEmuX(double x, int n)
{
    double s = 0;
    for (int i = 0; i <= n; i++)
	{
        s += pow(x, i) / giaithua(i);
    }
    return s;
}

int main()
{
    int n;
    float x;

    do
	{
        printf("Nhap so nguyen n (n > 1): ");
        scanf("%d", &n);
    } while (n <= 1);

    printf("Nhap so thuc x: ");
    scanf("%f", &x);
    printf("e^%.2f xap xi (n = %d) = %.6f\n", x, n, tinhEmuX(x, n));

    return 0;
}
