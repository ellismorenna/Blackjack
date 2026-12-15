# Pinkjack

Pinkjack é um jogo de cartas inspirado no Blackjack, desenvolvido em linguagem C como projeto da disciplina de Estruturas de Dados da Universidade Federal de São Carlos (UFSCar), campus Sorocaba.

O jogo permite que uma pessoa jogue contra o computador, utilizando uma interface gráfica desenvolvida com a biblioteca Raylib.

## Objetivo do jogo

O objetivo do Pinkjack é alcançar uma pontuação o mais próxima possível de 21, sem ultrapassar esse valor, e superar a pontuação do computador.

Cada participante recebe inicialmente duas cartas. Durante sua vez, o jogador pode escolher entre comprar mais uma carta ou encerrar sua jogada. Quando o jogador para, o computador realiza suas compras automaticamente.

As cartas numéricas possuem seus respectivos valores, enquanto Valete, Dama e Rei valem 10 pontos. O Ás pode valer 1 ou 11 pontos, de acordo com a combinação que resulte na melhor pontuação possível sem ultrapassar 21.

Ao final da partida, vence quem obtiver a maior pontuação sem ultrapassar 21. Caso ambos tenham a mesma pontuação, ocorre um empate.

## Funcionalidades

- Distribuição de cartas para o jogador e para o computador.
- Embaralhamento aleatório do baralho.
- Compra de cartas durante a partida.
- Cálculo automático da pontuação das mãos.
- Tratamento flexível do valor do Ás.
- Compra automática de cartas pelo computador até atingir pelo menos 17 pontos.
- Identificação de vitória, derrota, empate e estouro de pontuação.
- Interface gráfica interativa.
- Opção para iniciar uma nova partida.

## Tecnologias utilizadas

- **Linguagem:** C
- **Biblioteca gráfica:** Raylib 6.2
- **Compilador:** GCC
- **Ambiente de desenvolvimento:** Visual Studio Code
- **Controle de versão:** Git e GitHub

## Estruturas de dados

O projeto foi desenvolvido utilizando diferentes Tipos Abstratos de Dados (TADs), com o objetivo de organizar a implementação e aplicar os conceitos estudados na disciplina.

| TAD | Estrutura de dados | Aplicação no jogo |
|---|---|---|
| Carta | Estrutura (`struct`) | Representa uma carta, armazenando seu valor e naipe. |
| Pilha | Vetor estático | Armazena as cartas disponíveis no baralho e controla as compras. |
| Lista | Lista simplesmente encadeada | Armazena as cartas presentes em cada mão. |
| Mão | Composição de estruturas | Gerencia as cartas de cada participante e calcula a pontuação. |
| Baralho | Pilha de cartas | Gerencia as 52 cartas, incluindo sua criação, embaralhamento e distribuição. |
| Jogo | Estrutura de controle | Gerencia o estado da partida e as regras do jogo. |

## Organização dos arquivos

O projeto está organizado em módulos, separando as responsabilidades relacionadas às estruturas de dados, à lógica do jogo e à interface gráfica.

- `main.c`: ponto de entrada do programa.
- `carta.c` e `carta.h`: definição e operações relacionadas às cartas.
- `pilha.c` e `pilha.h`: implementação da estrutura de pilha.
- `lista.c` e `lista.h`: implementação da lista simplesmente encadeada.
- `mao.c` e `mao.h`: gerenciamento das mãos e cálculo de pontuação.
- `baralho.c` e `baralho.h`: criação, embaralhamento e distribuição das cartas.
- `jogo.c` e `jogo.h`: implementação das regras e controle da partida.
- `interface.c` e `interface.h`: implementação da interface gráfica utilizando Raylib.
- `testes/`: diretório contendo os arquivos utilizados para testar as estruturas de dados e a lógica do jogo.
- `assets/`: arquivos de recursos utilizados pelo jogo.

## Como executar

### Pré-requisitos

Para compilar e executar o projeto, é necessário possuir:

- GCC;
- Raylib 6.2;
- pkg-config.

No macOS, as dependências podem ser instaladas utilizando o Homebrew:

```bash
brew install raylib pkg-config
```

### Compilação

Na pasta raiz do projeto, execute:

```bash
gcc main.c interface.c jogo.c baralho.c mao.c lista.c pilha.c carta.c -o pinkjack $(/opt/homebrew/bin/pkg-config --cflags --libs raylib)
```

### Execução

Após a compilação, execute:

```bash
./pinkjack
```

## Testes

Foram desenvolvidos testes individuais para verificar o funcionamento dos TADs e testes de integração para avaliar o comportamento das principais regras do jogo.

Os testes contemplam:

- Criação e manipulação de cartas.
- Inserção, remoção e verificação de elementos na pilha.
- Inserção e liberação de elementos da lista encadeada.
- Cálculo da pontuação das mãos.
- Tratamento das diferentes possibilidades de pontuação do Ás.
- Criação e embaralhamento do baralho.
- Verificação da quantidade e da validade das cartas.
- Compra de cartas até o esgotamento do baralho.
- Funcionamento das regras de vitória, derrota e empate.
- Verificação das situações em que o jogador ou o computador ultrapassam 21 pontos.

Os testes foram organizados no diretório `testes/`, facilitando sua localização e manutenção.

## Autoria

Projeto desenvolvido individualmente como parte da disciplina de Estruturas de Dados da Universidade Federal de São Carlos (UFSCar), campus Sorocaba.

**Pinkjack — uma nova maneira de jogar Blackjack.**