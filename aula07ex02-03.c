EX02/03
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int numero() {
    return rand() % 10; // Retorna um número entre 0 e 9
}

int main() {
    int a, b, resposta, resultado;

    srand(time(NULL)); // Inicializa o gerador de números aleatórios

    a = numero();
    b = numero();

    resultado = a + b;

    printf("Quanto e %d + %d? ", a, b);
    scanf("%d", &resposta);

    if (resposta == resultado) {
        printf("Parabens! Voce acertou.\n");
    } else {
        printf("Resposta incorreta.\n");
        printf("O resultado correto era %d.\n", resultado);
    }

    return 0;
}