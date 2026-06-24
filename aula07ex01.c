EX01
#include <stdio.h>

int menor(int a, int b) {
    if (a < b)
        return a;
    else
        return b;
}

int main() {
    int n1, n2, n3, menor_num;

    printf("Digite tres numeros inteiros: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    menor_num = menor(menor(n1, n2), n3);

    printf("O menor numero e: %d\n", menor_num);

    return 0;
}