#include <stdio.h>
#include "carta.h"

int main() {

    Carta carta1 = {1, 0};
    Carta carta2 = {10, 1};
    Carta carta3 = {12, 2};

    printf("Pontuacao do As: %d\n", obterPontuacao(carta1));
    printf("Pontuacao do 10: %d\n", obterPontuacao(carta2));
    printf("Pontuacao da Dama: %d\n", obterPontuacao(carta3));

    return 0;
}