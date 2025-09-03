#include <stdio.h>

int main () {

    int b = 0, t = 0, r = 0;

    // jogada do bispo na diagonal 5 casas 
    printf("Movimentos do bispo:\n");

    for (b; b < 4; b++) { // estrutura de repetição (for)

        printf("Para cima\n");
        printf("Direita\n");
        
    }

    // jogada da rainha esquerda 8 casas
    printf("\nMovimentos da Rainha:\n");

    while (r < 8) { // estrutura de repetição (while)

        printf("Esquerda\n");
        r++;

    }

    // jogada da torre direita 5 casas
    printf("\nMovimentos da Torre:\n");

    do { // estrutura de repetição (do-while)

        printf("Direita\n");
        t++;

    } while (t < 5);

    return 0;
}