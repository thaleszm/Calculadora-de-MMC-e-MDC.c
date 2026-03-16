#include <stdio.h>

int mdc(int a, int b) {
    while (b != 0) {
        int resto = a % b;
        a = b;
        b = resto;
    }
    return a;
}

int mmc(int a, int b) {
    return a*b / mdc(a, b);
}

int main() {
    int num1, num2;

    printf("me fala dois numeros: ");
    scanf("%d %d", &num1, &num2);

    printf("O mdc de %d e %d e: %d \n", num1, num2, mdc(num1, num2));
    printf("O mmc de %d e %d e: %d", num1, num2, mmc(num1, num2));

    return 0;
}