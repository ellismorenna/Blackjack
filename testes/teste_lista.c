#include <stdio.h>
#include "lista.h"

int main() {

    Lista lista;

    inicializarLista(&lista);

    printf("Lista vazia? %d\n", listaVazia(&lista));
    printf("Tamanho inicial: %d\n", lista.tamanho);

    Carta carta1 = {1, 0};
    Carta carta2 = {10, 1};
    Carta carta3 = {12, 2};

    inserirNoFinal(&lista, carta1);
    inserirNoFinal(&lista, carta2);
    inserirNoFinal(&lista, carta3);

    printf("Lista vazia apos inserir? %d\n", listaVazia(&lista));
    printf("Tamanho apos inserir: %d\n", lista.tamanho);

    No *atual = lista.inicio;

    printf("Cartas na lista:\n");

    while (atual != NULL) {
        printf("Carta: %d | Naipe: %d\n",
               atual->carta.valor,
               atual->carta.naipe);

        atual = atual->proximo;
    }

    liberarLista(&lista);

    printf("Lista vazia apos liberar? %d\n", listaVazia(&lista));
    printf("Tamanho apos liberar: %d\n", lista.tamanho);

    return 0;
}