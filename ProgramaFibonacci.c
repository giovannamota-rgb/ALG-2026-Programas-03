#include <stdio.h>
#include <stdlib.h>

int main() {
    int N, termo1 = 0, termo2 = 1, proximoTermo, i;

    printf("Digite quantos termos da sequencia de Fibonacci voce quer ver: \n");
    if (scanf("%d", &N) != 1 || N < 1) {
        printf("Por favor, insira um numero inteiro maior que 0.\n");
        return 1;
    }

    printf("Sequencia de Fibonacci com %d termos:\n", N);

    for (i = 1; i <= N; i++) {
        if (i == 1) {
            printf("%d", termo1);
        } else if (i == 2) {
            printf(", %d", termo2);
        } else {
            proximoTermo = termo1 + termo2;
            termo1 = termo2;
            termo2 = proximoTermo;
            printf(", %d", proximoTermo);
        }
    }
    printf("\n");

    system("pause");
    return 0;
}
