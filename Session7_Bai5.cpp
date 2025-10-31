#include <stdio.h>

int main() {
    int n, sochuso = 0, giatri, chuso, i;
    int tong = 0, luythua;

    printf("nhap so nguyen n: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("khong phai so armstrong");
        return 0;
    }

    giatri = n;
    if (giatri == 0) {
        sochuso = 1;
    } else {
        while (giatri > 0) {
            sochuso++;
            giatri /= 10;
        }
    }

    giatri = n;
    while (giatri > 0) {
        chuso = giatri % 10;
        luythua = 1;
        for (i = 0; i < sochuso; i++) {
            luythua *= chuso;
        }
        tong += luythua;
        giatri /= 10;
    }

    if (tong == n) {
        printf("la so armstrong");
    } else {
        printf("khong phai so armstrong");
    }

    return 0;
}
