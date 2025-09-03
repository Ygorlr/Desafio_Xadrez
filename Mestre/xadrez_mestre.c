#include <stdio.h>

void moverBispo(int casas){ // Função recursiva em estrutura aninhada

    if (casas > 0) {
        printf("Para cima\n");
        if (casas > 0) {
            printf("Direita\n");
            moverBispo(casas - 1);
        }
    }
}

void moverRainha(int casas){ // Função recursiva
    if (casas > 0) {
        printf("Esquerda\n");
        moverRainha(casas -1);
    }
}

void moverTorre(int casas){ // Função recursiva
    if (casas > 0) {
        printf("Direita\n");
        moverTorre(casas - 1);
    }
}

void moverCavalo(int casas){ // Função recursiva em estrutura aninhada com condições múltiplas

    if (casas >= 3 || casas >= 2) {

        for (casas; casas == 2 || casas == 3; casas--) {
            printf("Cima\n");
        }
        printf("Direita\n");
    }
}

int main () { // estrutura do codigo onde vao ser chamadas as funções

    int c1;

    // jogada do bispo na diagonal 4 x cima + direita 
    printf("Movimentos do bispo:\n");
    moverBispo(4);

    // jogada da rainha esquerda 8 casas
    printf("\nMovimentos da Rainha:\n");
    moverRainha(8);

    // jogada da torre direita 5 casas
    printf("\nMovimentos da Torre:\n");
    moverTorre(5);

    // jogada do cavalo 2 para algum lado e 1 para direita
    printf("\nMovimentos do cavalo:\n");
    moverCavalo(3);

    return 0;
}