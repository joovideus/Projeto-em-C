/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
    int num1, num2, num3;
    float resultado_divisao;

    
    printf("Digite o primeiro número inteiro: ");
    scanf("%d", &num1);
    printf("Digite o segundo número inteiro: ");
    scanf("%d", &num2);
    printf("Digite o terceiro número inteiro: ");
    scanf("%d", &num3);

    
    printf("\n--- Operações Aritméticas ---\n");
    printf("Soma: %d + %d + %d = %d\n", num1, num2, num3, num1 + num2 + num3);
    printf("Subtração: %d - %d - %d = %d\n", num1, num2, num3, num1 - num2 - num3);
    printf("Multiplicação: %d * %d * %d = %d\n", num1, num2, num3, num1 * num2 * num3);

    if (num2 != 0 && num3 != 0) {
        resultado_divisao = (float)num1 / num2 / num3;
        printf("Divisão: %d / %d / %d = %.4f\n", num1, num2, num3, resultado_divisao);
    } else {
        printf("Divisão: Não é possível dividir por zero.\n");
    }

    
    printf("\n--- Verificações Relacionais ---\n");
    if (num1 > num2 && num2 < num3) {
        printf("O primeiro número é maior que o segundo E o segundo é menor que o terceiro: VERDADEIRO (1)\n");
    } else {
        printf("O primeiro número é maior que o segundo E o segundo é menor que o terceiro: FALSO (0)\n");
    }

   
    printf("\n--- Verificações Lógicas ---\n");
    if (num1 > 0 && num2 % 2 == 0) {
        printf("O primeiro número é POSITIVO e o segundo númSero é PAR. Condição específica satisfeita!\n");
    } else {
        printf("A condição primeiro positivo e segundo par NÃO foi satisfeita.\n");
    }

    return 0;
}
