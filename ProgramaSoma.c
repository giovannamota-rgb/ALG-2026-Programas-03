#include <stdio.h>


int main() {
    int N, soma = 0, i;

    printf("Digite um numero inteiro positivo: \n");
    if (scanf("%d", &N) != 1 || N < 1) {
        printf("Por favor, insira um numero inteiro valido maior que 0.\n");
        return 1; 
    }

    for ( i = 1; i <= N; i++) {
        soma += i;
    }

    printf("A soma de 1 ate %d e: %d\n", N, soma);


system("pause");
    return 0;
}
