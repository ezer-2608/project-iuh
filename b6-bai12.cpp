#include <stdio.h>
#include <ctype.h>
#include <math.h>

int isVowel(char c) {
    char ch = tolower((unsigned char)c);
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u');
}

long long sumDivisors(int n) {
    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) sum += i;
    }
    return sum;
}

int isPerfectSquare(int n) {
    if (n < 0) return 0;
    int r = (int)sqrt(n);
    return (r * r == n);
}

int main() {
    int choice;
    do {
        printf("\n--- MENU BAI 12 ---\n");
        printf("1- Kiem tra ky tu co phai nguyen am hay khong\n");
        printf("2- Tinh tong cac uoc so cua n\n");
        printf("3- Kiem tra so nguyen co phai so chinh phuong hay khong\n");
        printf("0- Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            char c;
            printf("Nhap mot ky tu: ");
            scanf(" %c", &c);
            if (isVowel(c))
                printf("'%c' la nguyen am.\n", c);
            else
                printf("'%c' khong phai la nguyen am.\n", c);
        } else if (choice == 2) {
            int n;
            printf("Nhap so nguyen duong n: ");
            scanf("%d", &n);
            printf("Tong cac uoc so cua %d la: %lld\n", n, sumDivisors(n));
        } else if (choice == 3) {
            int n;
            printf("Nhap so nguyen n: ");
            scanf("%d", &n);
            if (isPerfectSquare(n))
                printf("%d la so chinh phuong.\n", n);
            else
                printf("%d khong phai la so chinh phuong.\n", n);
        }
    } while (choice != 0);

    return 0;
}
