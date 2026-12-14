#include <stdio.h>
#include "mao.h"

int main() {

    Mao mao;

    inicializarMao(&mao);

    // Teste 1: As + 7 = 18
    adicionarCarta(&mao, (Carta){1, 0});
    adicionarCarta(&mao, (Carta){7, 1});

    printf("As + 7: %d pontos\n", calcularPontuacao(&mao));

    limparMao(&mao);

    // Teste 2: As + 10 = 21
    inicializarMao(&mao);

    adicionarCarta(&mao, (Carta){1, 0});
    adicionarCarta(&mao, (Carta){10, 1});

    printf("As + 10: %d pontos\n", calcularPontuacao(&mao));

    limparMao(&mao);

    // Teste 3: As + 7 + 9 = 17
    inicializarMao(&mao);

    adicionarCarta(&mao, (Carta){1, 0});
    adicionarCarta(&mao, (Carta){7, 1});
    adicionarCarta(&mao, (Carta){9, 2});

    printf("As + 7 + 9: %d pontos\n", calcularPontuacao(&mao));

    limparMao(&mao);

    // Teste 4: As + As + 9 = 21
    inicializarMao(&mao);

    adicionarCarta(&mao, (Carta){1, 0});
    adicionarCarta(&mao, (Carta){1, 1});
    adicionarCarta(&mao, (Carta){9, 2});

    printf("As + As + 9: %d pontos\n", calcularPontuacao(&mao));

    limparMao(&mao);

    // Teste 5: As + 10 + 9 = 20
    inicializarMao(&mao);

    adicionarCarta(&mao, (Carta){1, 0});
    adicionarCarta(&mao, (Carta){10, 1});
    adicionarCarta(&mao, (Carta){9, 2});

    printf("As + 10 + 9: %d pontos\n", calcularPontuacao(&mao));

    limparMao(&mao);

    return 0;
}