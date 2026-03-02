#include <stdio.h>

int main() {

    // ===============================
    // MOVIMENTAÇÃO DA TORRE (FOR)
    // ===============================
    int casasTorre = 5;

    printf("Movimento da Torre:\n");

    for (int i = 1; i <= casasTorre; i++) {
        printf("Direita\n");
    }

    printf("\n");


    // ===============================
    // MOVIMENTAÇÃO DO BISPO (WHILE)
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
    // ===============================
    int casasRainha = 8;
    int contadorRainha = 1;

    printf("Movimento da Rainha:\n");

    do {
        printf("Esquerda\n");
        contadorRainha++;
    } while (contadorRainha <= casasRainha);

    printf("\n");


    // ===============================
    // MOVIMENTAÇÃO DO CAVALO (LOOPS ANINHADOS)
    // Movimento em "L":
    // 2 casas para baixo + 1 casa para esquerda
    // ===============================

    printf("Movimento do Cavalo:\n");

    int movimentoVertical = 2;
    int movimentoHorizontal = 1;

    // Loop externo obrigatório FOR
    for (int i = 1; i <= movimentoVertical; i++) {
        printf("Baixo\n");
    }

    // Loop interno WHILE (aninhado conceitualmente ao movimento)
    int contadorHorizontal = 1;

    while (contadorHorizontal <= movimentoHorizontal) {
        printf("Esquerda\n");
        contadorHorizontal++;
    }

    return 0;
}

