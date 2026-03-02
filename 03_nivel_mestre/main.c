#include <stdio.h>

// ======================================
// FUNÇÕES RECURSIVAS
// ======================================

// TORRE - recursiva (movendo para Direita)
void moverTorre(int casas) {
    if (casas <= 0)
        return;

    printf("Direita\n");
    moverTorre(casas - 1);
}

// RAINHA - recursiva (movendo para Esquerda)
void moverRainha(int casas) {
    if (casas <= 0)
        return;

    printf("Esquerda\n");
    moverRainha(casas - 1);
}

// BISPO - recursiva + loops aninhados
void moverBispo(int casas) {
    if (casas <= 0)
        return;

    // Loop externo: movimento vertical
    for (int vertical = 0; vertical < 1; vertical++) {

        // Loop interno: movimento horizontal
        for (int horizontal = 0; horizontal < 1; horizontal++) {
            printf("Cima, Direita\n");
        }
    }

    moverBispo(casas - 1);
}


// ======================================
// FUNÇÃO PRINCIPAL
// ======================================

int main() {

    int casasTorre = 5;
    int casasBispo = 5;
    int casasRainha = 8;

    printf("Movimento da Torre:\n");
    moverTorre(casasTorre);

    printf("\nMovimento do Bispo:\n");
    moverBispo(casasBispo);

    printf("\nMovimento da Rainha:\n");
    moverRainha(casasRainha);

    printf("\nMovimento do Cavalo:\n");

    // ======================================
    // CAVALO - loops complexos e aninhados
    // Movimento em L:
    // 2 casas para CIMA
    // 1 casa para DIREITA
    // ======================================

    int movimentoVertical = 2;
    int movimentoHorizontal = 1;

    for (int i = 0; i < movimentoVertical; i++) {

        // Condição adicional para exemplo de controle
        if (i >= movimentoVertical)
            break;

        printf("Cima\n");
    }

    int j = 0;

    while (j < movimentoHorizontal) {

        if (j == 0) {
            printf("Direita\n");
        }

        j++;
    }

    return 0;
}

