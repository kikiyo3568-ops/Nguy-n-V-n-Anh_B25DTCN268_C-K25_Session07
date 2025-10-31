#include <stdio.h>

int main() {
    int n;
    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    int a = 0;
    while (a * a * a <= n) {
        int b = 0;
        while (a * a * a + b * b * b <= n) {
            if (a * a * a + b * b * b == n) {
                printf("(%d, %d)\n", a, b);
            }
            b++;
        }
        a++;
    }

    return 0;
}
