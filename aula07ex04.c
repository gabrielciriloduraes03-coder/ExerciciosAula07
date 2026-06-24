EX04
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int numero() {
    return rand() % 10; // Retorna um número entre 0 e 9
}

int main() {
    int n1, n2, resposta, resultado;
    int pontos = 0;

    srand(time(NULL)); // Inicializa o gerador de números aleatórios

    while (1) {
        n1 = numero();
        n2 = numero();
        resultado = n1 + n2;

        printf("\nQuanto e %d + %d? ", n1, n2);
        scanf("%d", &resposta);

        if (resposta == resultado) {
            pontos++;
            printf("Correto! Pontos: %d\n", pontos);
        } else {
            printf("Errado!\n");
            printf("O resultado correto era %d.\n", resultado);
            break;
        }
    }

    printf("\nFim do jogo!\n");
    printf("Pontuacao final: %d\n", pontos);

    return 0;
}