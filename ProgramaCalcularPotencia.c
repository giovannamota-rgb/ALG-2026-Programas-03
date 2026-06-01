#include <stdio.h>
#include <stdlib.h>

int main() {
    double base, resultado = 1.0;
    int expoente, i;

    printf("Digite a base: ");
    if (scanf("%lf", &base) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("Digite o expoente inteiro (positivo ou zero): ");
    if (scanf("%d", &expoente) != 1 || expoente < 0) {
        printf("Por favor, insira um expoente inteiro maior ou igual a 0.\n");
        return 1;
    }

    for (i = 1; i <= expoente; i++) {
        resultado *= base;
    }

    printf("%.2lf elevado a %d e: %.2lf\n", base, expoente, resultado);

    system("pause");
    return 0;
}
