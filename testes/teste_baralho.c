#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "baralho.h"

int main() {

    Baralho baralho;
    Carta carta;

    srand((unsigned int) time(NULL));

    // Teste 1: Criar baralho
    criarBaralho(&baralho);

    printf("Quantidade de cartas: %d\n",
           baralho.pilha.topo + 1);

    printf("Baralho vazio? %d\n",
           baralhoVazio(&baralho));

    // Teste 2: Embaralhar
    embaralharBaralho(&baralho);

    printf("\nBaralho embaralhado!\n");

    // Teste 3: Comprar cartas
    printf("\nCartas compradas:\n");

    for (int i = 0; i < 5; i++) {

        if (comprarCarta(&baralho, &carta)) {

            printf("Valor: %d | Naipe: %d\n",
                   carta.valor, carta.naipe);
        }
    }

    printf("\nCartas restantes: %d\n",
           baralho.pilha.topo + 1);

    // Teste 4: Esvaziar o baralho
    while (comprarCarta(&baralho, &carta)) {
    }

    printf("Baralho vazio ao final? %d\n",
           baralhoVazio(&baralho));

    // Teste 5: Tentar comprar de um baralho vazio
    printf("Comprar com baralho vazio: %d\n",
           comprarCarta(&baralho, &carta));

    return 0;
}