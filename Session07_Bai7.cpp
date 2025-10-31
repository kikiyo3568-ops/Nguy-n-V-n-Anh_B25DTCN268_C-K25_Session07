#include <stdio.h>

int main() {
    int a, b;
    printf("Nhap hai so nguyen a va b: ");
    scanf("%d %d", &a, &b);

    int i = a;
    do {
        int laNguyenTo = 1;
        if (i < 2) laNguyenTo = 0;
        else {
            int uoc = 2;
            do {
                if (uoc * uoc > i) break;
                if (i % uoc == 0) {
                    laNguyenTo = 0;
                    break;
                }
                uoc++;
            } while (uoc <= i / 2);
        }

        if (laNguyenTo == 1) {
            printf("%d la so nguyen to\n", i);
        }

        i++;
    } while (i <= b);

    return 0;
}
