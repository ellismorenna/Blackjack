
#include <stdlib.h>
#include "baralho.h"

// Cria as 52 cartas do baralho
void criarBaralho(Baralho *baralho) {

    inicializarPilha(&baralho->pilha);

    for (int naipe = 0; naipe < 4; naipe++) {

        for (int valor = 1; valor <= 13; valor++) {

            Carta carta = {valor, naipe};

            // Interrompe caso não seja possível inserir a carta
            if (!empilhar(&baralho->pilha, carta)) {
                return;
            }
        }
    }
}

// Embaralha as cartas utilizando Fisher-Yates
void embaralharBaralho(Baralho *baralho) {

    for (int i = baralho->pilha.topo; i > 0; i--) {

        int j = rand() % (i + 1);

        Carta temporaria = baralho->pilha.cartas[i];

        baralho->pilha.cartas[i] = baralho->pilha.cartas[j];

        baralho->pilha.cartas[j] = temporaria;
    }
}

// Compra uma carta do topo da pilha
int comprarCarta(Baralho *baralho, Carta *carta) {

    return desempilhar(&baralho->pilha, carta);
}

// Verifica se o baralho está vazio
int baralhoVazio(const Baralho *baralho) {

    return pilhaVazia(&baralho->pilha);
}
