#include <stdio.h>
#include "jogo.h"

int main() {
    Jogo jogo;

    inicializarMao(&jogo.maoJogador);
    inicializarMao(&jogo.maoComputador);
    inicializarPilha(&jogo.baralho.pilha);

    jogo.partidaEncerrada = 0;
    jogo.jogadorParou = 0;
    jogo.resultado = JOGO_EM_ANDAMENTO;

    // Jogador: 18 pontos
    adicionarCarta(&jogo.maoJogador, (Carta){10, 0});
    adicionarCarta(&jogo.maoJogador, (Carta){8, 0});

    // Computador: 16 pontos
    adicionarCarta(&jogo.maoComputador, (Carta){10, 1});
    adicionarCarta(&jogo.maoComputador, (Carta){6, 1});

    // Próxima carta do computador: 6
    empilhar(&jogo.baralho.pilha, (Carta){6, 2});

    printf("Pontuacao do jogador: %d\n",
           calcularPontuacao(&jogo.maoJogador));

    printf("Pontuacao inicial do computador: %d\n",
           calcularPontuacao(&jogo.maoComputador));

    pararJogador(&jogo);
    vezComputador(&jogo);

    printf("Pontuacao final do computador: %d\n",
           calcularPontuacao(&jogo.maoComputador));

    printf("Resultado: %d\n", jogo.resultado);
    printf("Partida encerrada? %d\n", jogo.partidaEncerrada);

    finalizarJogo(&jogo);

    return 0;
}