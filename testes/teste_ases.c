#include <stdio.h>
#include "mao.h"

void testarCaso(const char *descricao, Carta cartas[], int quantidade) {
    Mao mao;
    inicializarMao(&mao);

    for (int i = 0; i < quantidade; i++) {
        adicionarCarta(&mao, cartas[i]);
    }

    printf("%s: %d pontos\n", descricao, calcularPontuacao(&mao));

    limparMao(&mao);
}

int main() {
    Carta caso1[] = {{1, 0}, {5, 0}};
    Carta caso2[] = {{1, 0}, {1, 1}};
    Carta caso3[] = {{1, 0}, {1, 1}, {1, 2}};
    Carta caso4[] = {{1, 0}, {9, 0}, {5, 0}};
    Carta caso5[] = {{1, 0}, {1, 1}, {9, 0}, {5, 0}};

    testarCaso("As + 5", caso1, 2);
    testarCaso("As + As", caso2, 2);
    testarCaso("As + As + As", caso3, 3);
    testarCaso("As + 9 + 5", caso4, 3);
    testarCaso("As + As + 9 + 5", caso5, 4);

    return 0;
}