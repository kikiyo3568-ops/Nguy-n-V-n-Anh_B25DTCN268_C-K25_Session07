#include <stdio.h>

int main() {
    int m, n, i;
    printf("nhap chieu dai m: ");
    scanf("%d", &m);
    printf("nhap chieu rong n: ");
    scanf("%d", &n);
    for (i = 1; i <= m * n; i++) {
        printf("*");
        if (i % n == 0) printf("\n");
    }
    return 0;
}
