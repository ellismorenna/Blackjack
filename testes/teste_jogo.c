#include <stdio.h>
#include "jogo.h"

int main() {

    Jogo jogo;

    // Teste 1: Inicialização
    inicializarJogo(&jogo);

    printf("=== TESTE DE INICIALIZACAO ===\n");

    printf("Cartas no baralho: %d\n",
           jogo.baralho.pilha.topo + 1);

    printf("Partida encerrada? %d\n",
           jogo.partidaEncerrada);

    // Teste 2: Distribuição
    distribuirCartas(&jogo);

    printf("\n=== TESTE DE DISTRIBUICAO ===\n");

    printf("Cartas do jogador: %d\n",
           jogo.maoJogador.cartas.tamanho);

    printf("Cartas do computador: %d\n",
           jogo.maoComputador.cartas.tamanho);

    printf("Cartas restantes no baralho: %d\n",
           jogo.baralho.pilha.topo + 1);

    // Teste 3: Pontuação inicial
    printf("\n=== PONTUACAO INICIAL ===\n");

    printf("Jogador: %d\n",
           calcularPontuacao(&jogo.maoJogador));

    printf("Computador: %d\n",
           calcularPontuacao(&jogo.maoComputador));

    // Teste 4: Compra do jogador
    printf("\n=== COMPRA DO JOGADOR ===\n");

    printf("Compra realizada? %d\n",
           comprarCartaJogador(&jogo));

    printf("Cartas do jogador: %d\n",
           jogo.maoJogador.cartas.tamanho);

    printf("Pontuacao do jogador: %d\n",
           calcularPontuacao(&jogo.maoJogador));

    // Teste 5: Jogada do computador
    printf("\n=== VEZ DO COMPUTADOR ===\n");

    printf("Jogador conseguiu parar? %d\n", pararJogador(&jogo));
       vezComputador(&jogo);

    printf("Jogador tentou parar novamente? %d\n", pararJogador(&jogo));

    printf("Cartas do computador: %d\n",
           jogo.maoComputador.cartas.tamanho);

    printf("Pontuacao do computador: %d\n",
           calcularPontuacao(&jogo.maoComputador));

    // Teste 6: Resultado
    printf("\n=== RESULTADO ===\n");

    printf("Resultado: %d\n", jogo.resultado);

    printf("Partida encerrada? %d\n",
           jogo.partidaEncerrada);

    // Finalização
    finalizarJogo(&jogo);

    return 0;
}