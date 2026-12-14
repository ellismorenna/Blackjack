#include <stdio.h>
#include "pilha.h"

int main() {

    Pilha pilha;
    Carta carta;

    inicializarPilha(&pilha);

    printf("Pilha vazia? %d\n", pilhaVazia(&pilha));

    Carta carta1 = {1, 0};
    Carta carta2 = {10, 1};
    Carta carta3 = {12, 2};

    empilhar(&pilha, carta1);
    empilhar(&pilha, carta2);
    empilhar(&pilha, carta3);

    printf("Pilha vazia apos inserir? %d\n", pilhaVazia(&pilha));

    desempilhar(&pilha, &carta);
    printf("Carta retirada: %d\n", carta.valor);

    desempilhar(&pilha, &carta);
    printf("Carta retirada: %d\n", carta.valor);

    desempilhar(&pilha, &carta);
    printf("Carta retirada: %d\n", carta.valor);

    printf("Pilha vazia ao final? %d\n", pilhaVazia(&pilha));

   // Teste 1: tentar retirar de uma pilha vazia
int resultado = desempilhar(&pilha, &carta);

printf("Retirar de pilha vazia: %d\n", resultado);

// Teste 2: preencher a pilha
Carta temporaria = {1, 0};

for (int i = 0; i < TAMANHO_PILHA; i++) {
    empilhar(&pilha, temporaria);
}

printf("Pilha cheia? %d\n", pilhaCheia(&pilha));

// Teste 3: tentar inserir uma carta extra
resultado = empilhar(&pilha, temporaria);

printf("Inserir na pilha cheia: %d\n", resultado);
   
   
    return 0;
}