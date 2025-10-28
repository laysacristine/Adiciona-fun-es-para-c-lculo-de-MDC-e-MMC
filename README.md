# Calcula_MDC_e_MMC_em_C

Este programa simples em C calcula o Máximo Divisor Comum (MDC) e o Mínimo Múltiplo Comum (MMC) de dois números inteiros fornecidos pelo usuário.
<hr>

O cálculo é realizado por duas funções eficientes:

1. mdc(int a, int b)<br>
Utiliza o Algoritmo de Euclides (divisões sucessivas) para encontrar o MDC de forma rápida.<br>O processo é iterativo (usando while) até que o resto da divisão seja zero.

2. mmc(int a, int b)<br>
Aproveita a propriedade MMC(a, b) = a * b / MDC (a,b), chamando a função mdc() para obter o resultado.
