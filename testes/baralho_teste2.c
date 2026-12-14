
#include <stdio.h>
#include "baralho.h"

int main(void) {

    Baralho baralho;

    // Guarda quantas vezes cada carta aparece
    int contagem[4][14] = {0};

    printf("Iniciando testes do baralho...\n\n");

    // Teste 1: criação do baralho
    criarBaralho(&baralho);

    int quantidade = baralho.pilha.topo + 1;

    if (quantidade != 52) {
        printf("ERRO: quantidade incorreta: %d\n", quantidade);
        return 1;
    }

    printf("[OK] Baralho possui 52 cartas.\n");

    // Teste 2: validação dos valores e naipes
    for (int i = 0; i < quantidade; i++) {

        Carta carta = baralho.pilha.cartas[i];

        if (carta.valor < 1 || carta.valor > 13) {
            printf("ERRO: valor invalido encontrado: %d\n",
                   carta.valor);
            return 1;
        }

        if (carta.naipe < 0 || carta.naipe > 3) {
            printf("ERRO: naipe invalido encontrado: %d\n",
                   carta.naipe);
            return 1;
        }

        contagem[carta.naipe][carta.valor]++;
    }

    printf("[OK] Todas as cartas possuem valores e naipes validos.\n");

    // Teste 3: cada combinação deve aparecer exatamente uma vez
    for (int naipe = 0; naipe < 4; naipe++) {

        for (int valor = 1; valor <= 13; valor++) {

            if (contagem[naipe][valor] != 1) {
                printf(
                    "ERRO: carta valor %d, naipe %d aparece %d vezes.\n",
                    valor,
                    naipe,
                    contagem[naipe][valor]
                );

                return 1;
            }
        }
    }

    printf("[OK] Cada carta aparece exatamente uma vez.\n");

    // Teste 4: comprar todas as cartas
    Carta carta;
    int compradas = 0;

    while (comprarCarta(&baralho, &carta)) {
        compradas++;
    }

    if (compradas != 52) {
        printf("ERRO: foram compradas apenas %d cartas.\n",
               compradas);
        return 1;
    }

    printf("[OK] As 52 cartas podem ser compradas.\n");

    // Teste 5: verificar se o baralho ficou vazio
    if (!baralhoVazio(&baralho)) {
        printf("ERRO: o baralho deveria estar vazio.\n");
        return 1;
    }

    printf("[OK] O baralho fica vazio apos todas as compras.\n");

    printf("\nTodos os testes foram aprovados!\n");

    return 0;
}
