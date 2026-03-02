#include <stdio.h>

int main() {

    // ===============================
    // MOVIMENTAÇÃO DA TORRE (FOR)
    // Torre move 5 casas para a direita
    // ===============================
    int casasTorre = 5;

    printf("Movimento da Torre:\n");

    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita\n");
    }

    printf("\n");


    // ===============================
    // MOVIMENTAÇÃO DO BISPO (WHILE)
    // Bispo move 5 casas na diagonal (Cima + Direita)
    // ===============================
    int casasBispo = 5;
    int contadorBispo = 1;

    printf("Movimento do Bispo:\n");

    while (contadorBispo <= casasBispo) {
        printf("Cima, Direita\n");
        contadorBispo++;
    }

    printf("\n");


    // ===============================
    // MOVIMENTAÇÃO DA RAINHA (DO-WHILE)
    // Rainha move 8 casas para a esquerda
    // ===============================
    int casasRainha = 8;
    int contadorRainha = 1;

    printf("Movimento da Rainha:\n");

    do {
        printf("Esquerda\n");
        contadorRainha++;
    } while (contadorRainha <= casasRainha);


    return 0;
}

