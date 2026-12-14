#include <stdio.h>
#include "jogo.h"

int main() {
    Jogo jogo;
    Carta dez = {10, 0};
    Carta dois = {2, 0};

    inicializarMao(&jogo.maoJogador);
    inicializarMao(&jogo.maoComputador);
    inicializarPilha(&jogo.baralho.pilha);

    jogo.partidaEncerrada = 0;
    jogo.jogadorParou = 0;
    jogo.resultado = JOGO_EM_ANDAMENTO;

    // Jogador começa com 20 pontos
    adicionarCarta(&jogo.maoJogador, dez);
    adicionarCarta(&jogo.maoJogador, dez);

    // A próxima carta comprada será um 2
    empilhar(&jogo.baralho.pilha, dois);

    printf("Pontuacao antes da compra: %d\n",
           calcularPontuacao(&jogo.maoJogador));

    printf("Compra realizada? %d\n",
           comprarCartaJogador(&jogo));

    printf("Pontuacao depois da compra: %d\n",
           calcularPontuacao(&jogo.maoJogador));

    printf("Partida encerrada? %d\n", jogo.partidaEncerrada);
    printf("Resultado: %d\n", jogo.resultado);

    finalizarJogo(&jogo);

    return 0;
}