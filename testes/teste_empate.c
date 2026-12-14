#include <stdio.h>
#include "jogo.h"

int main() {
    Jogo jogo;

    inicializarMao(&jogo.maoJogador);
    inicializarMao(&jogo.maoComputador);

    jogo.partidaEncerrada = 0;
    jogo.resultado = JOGO_EM_ANDAMENTO;

    // Jogador: 18 pontos
    adicionarCarta(&jogo.maoJogador, (Carta){10, 0});
    adicionarCarta(&jogo.maoJogador, (Carta){8, 0});

    // Computador: 18 pontos
    adicionarCarta(&jogo.maoComputador, (Carta){10, 1});
    adicionarCarta(&jogo.maoComputador, (Carta){8, 1});

    printf("Pontuacao do jogador: %d\n",
           calcularPontuacao(&jogo.maoJogador));

    printf("Pontuacao do computador: %d\n",
           calcularPontuacao(&jogo.maoComputador));

    verificarResultado(&jogo);

    printf("Resultado: %d\n", jogo.resultado);
    printf("Partida encerrada? %d\n", jogo.partidaEncerrada);

    finalizarJogo(&jogo);

    return 0;
}