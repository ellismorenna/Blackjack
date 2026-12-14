#include "jogo.h"

// Inicializa uma nova partida
void inicializarJogo(Jogo *jogo) {

    criarBaralho(&jogo->baralho);
    embaralharBaralho(&jogo->baralho);

    inicializarMao(&jogo->maoJogador);
    inicializarMao(&jogo->maoComputador);

    jogo->partidaEncerrada = 0;
    jogo->jogadorParou = 0;
    jogo->resultado = JOGO_EM_ANDAMENTO;
}

// Distribui duas cartas para cada participante
void distribuirCartas(Jogo *jogo) {

    Carta carta;

    for (int i = 0; i < 2; i++) {

        if (comprarCarta(&jogo->baralho, &carta)) {
            if (!adicionarCarta(&jogo->maoJogador, carta)) {
                return;
            }
        }

        if (comprarCarta(&jogo->baralho, &carta)) {
            if (!adicionarCarta(&jogo->maoComputador, carta)) {
                return;
            }
        }
    }
}

// Compra uma carta para o jogador
int comprarCartaJogador(Jogo *jogo) {

    if (jogo->partidaEncerrada || jogo->jogadorParou) {
        return 0;
    }

    Carta carta;

    if (!comprarCarta(&jogo->baralho, &carta)) {
        return 0;
    }

    if (!adicionarCarta(&jogo->maoJogador, carta)) {
        return 0;
    }

    // Verifica se o jogador ultrapassou 21 pontos
    if (calcularPontuacao(&jogo->maoJogador) > 21) {

        jogo->partidaEncerrada = 1;
        jogo->resultado = COMPUTADOR_VENCEU;
    }

    return 1;
}

// Jogador decide parar
int pararJogador(Jogo *jogo) {

    if (jogo->partidaEncerrada || jogo->jogadorParou) {
        return 0;
    }

    jogo->jogadorParou = 1;

    return 1;
}

// Compra uma carta para o computador
// Esta função permite realizar a jogada gradualmente
int comprarCartaComputador(Jogo *jogo) {

    if (jogo->partidaEncerrada || !jogo->jogadorParou) {
        return 0;
    }

    // Se já atingiu 17 pontos, encerra a vez
    if (calcularPontuacao(&jogo->maoComputador) >= 17) {

        verificarResultado(jogo);
        return 0;
    }

    Carta carta;

    if (!comprarCarta(&jogo->baralho, &carta)) {

        verificarResultado(jogo);
        return 0;
    }

    if (!adicionarCarta(&jogo->maoComputador, carta)) {

        verificarResultado(jogo);
        return 0;
    }

    // Verifica se o computador já pode encerrar a vez
    if (calcularPontuacao(&jogo->maoComputador) >= 17) {

        verificarResultado(jogo);
    }

    return 1;
}

// Executa a vez completa do computador
// Mantida para compatibilidade com os testes anteriores
void vezComputador(Jogo *jogo) {

    if (jogo->partidaEncerrada || !jogo->jogadorParou) {
        return;
    }

    while (!jogo->partidaEncerrada) {

        if (!comprarCartaComputador(jogo)) {
            break;
        }
    }
}

// Compara as pontuações e define o vencedor
void verificarResultado(Jogo *jogo) {

    int pontosJogador =
        calcularPontuacao(&jogo->maoJogador);

    int pontosComputador =
        calcularPontuacao(&jogo->maoComputador);

    if (pontosJogador > 21) {
        jogo->resultado = COMPUTADOR_VENCEU;
    }
    else if (pontosComputador > 21) {
        jogo->resultado = JOGADOR_VENCEU;
    }
    else if (pontosJogador > pontosComputador) {
        jogo->resultado = JOGADOR_VENCEU;
    }
    else if (pontosComputador > pontosJogador) {
        jogo->resultado = COMPUTADOR_VENCEU;
    }
    else {
        jogo->resultado = EMPATE;
    }

    jogo->partidaEncerrada = 1;
}

// Libera a memória utilizada pelas mãos
void finalizarJogo(Jogo *jogo) {

    limparMao(&jogo->maoJogador);
    limparMao(&jogo->maoComputador);

    jogo->partidaEncerrada = 1;
}