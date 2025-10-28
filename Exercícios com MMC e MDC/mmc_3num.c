//Leia três inteiros e calcule o MMC entre eles.

#include <stdio.h>

int mdc(int a, int b) { 
    while (b != 0) { 
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int mmc(int a, int b) {
    return (a * b) / mdc(a, b);
}

int mmc_de_tres(int a, int b, int c) {
    return mmc(mmc(a, b), c);
}

int main() {
    int num1, num2, num3;
    printf("Digite três números inteiros: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    printf("MMC de %d, %d e %d é: %d\n", num1, num2, num3, mmc_de_tres(num1, num2, num3));

    return 0;
}