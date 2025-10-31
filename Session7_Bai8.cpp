#include <stdio.h>

int main() {
    int n, x, dem = 0;
    printf("Nhap so nguyen n: ");
    scanf("%d", &n);
    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    if (n < 0) n = -n;

    do {
        int chuSo = n % 10;
        if (chuSo == x) dem++;
        n /= 10;
    } while (n > 0);

    printf("Chu so %d xuat hien %d lan\n", x, dem);
    return 0;
}
