#include <stdio.h>

int main() {
    int n, sodao = 0;
    printf("Hay nhap so nguyen n: ");
    scanf("%d", &n);
    for (; n > 0; n /= 10) {
        sodao = sodao * 10 + n % 10;
    }
    printf("So dao nguoc cua n: %d", sodao);
    return 0;
}
