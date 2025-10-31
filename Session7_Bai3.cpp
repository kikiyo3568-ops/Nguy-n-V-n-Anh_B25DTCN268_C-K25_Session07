#include <stdio.h>

int main() {
    int n, sodao = 0, giatri;
    printf("Nhap so nguyen duong: ");
    scanf("%d", &n);
    giatri = n;
    while (giatri > 0) {
        sodao = sodao * 10 + giatri % 10;
        giatri /= 10;
    }
    if (n == sodao)
        printf("La so doi xung");
    else
        printf("Khong phai so doi xung");
    return 0;
}
