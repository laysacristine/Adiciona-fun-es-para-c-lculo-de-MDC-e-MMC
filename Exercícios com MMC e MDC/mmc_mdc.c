//programa com duas funções que calcula o mmc e o mdc de dois números inteiros.

#include <stdio.h>
int mdc(int a, int b) { //defini a função 
    while (b != 0) {  //o while inia o loop que vai continuar enquanto b for diferente de 0.
        int temp = b; //armazena o valor de b em uma variável temporária. pois b recebera o valor do resto da divisão.
        b = a % b; //b vai receber o valor do resto da divisão de a por b.
        a = temp; // assaim a vai passar a valer o antigo valor de b. que guardei na variavel temp.
    }
    return a; //então quando o b chegar a 0, o valor de a será o mdc dos dois números.
} 
//O uso da função mdc (que já é calculada de forma eficiente) evita a necessidade de um loop ou 
// de fatorar os números, tornando o cálculo do MMC muito rápido e limpo. 

int mmc(int a, int b) {
    return (a * b) / mdc(a, b); 
} //o return finaliza a função mmc e retorna o valor calculado. 
// que é o mmc multiplicando os dois números e dividindo pelo mdc.

int main() { // minha função principal
    int num1, num2; 
    printf("Digite dois números inteiros: ");
    scanf("%d %d", &num1, &num2); 

    printf("MDC de %d e %d é: %d\n", num1, num2, mdc(num1, num2)); 
    //chamei a função mdc e imprimi o resultado.
    printf("MMC de %d e %d é: %d\n", num1, num2, mmc(num1, num2)); 
    //chamei a função mmc e imprimi o resultado.

    return 0; 
}

