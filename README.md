# Pinkjack

Um jogo de cartas inspirado no Blackjack, desenvolvido em linguagem C como projeto da disciplina de Estruturas de Dados da Universidade Federal de São Carlos (UFSCar).

O Pinkjack permite que um jogador dispute uma partida contra o computador, buscando alcançar uma pontuação próxima de 21 sem ultrapassar esse limite. O projeto combina estruturas de dados, lógica de jogo e uma interface gráfica desenvolvida com Raylib.

## Sobre o jogo

O objetivo é obter uma pontuação maior que a do computador, sem ultrapassar 21 pontos.

Durante a partida, o jogador pode:

- **Comprar:** receber uma nova carta.
- **Parar:** encerrar sua vez e permitir que o computador jogue.

O computador compra cartas automaticamente enquanto sua pontuação for inferior a 17.

### Regras de pontuação

- Cartas de 2 a 10: valor correspondente ao número.
- Valete, Dama e Rei: 10 pontos.
- Ás: 1 ou 11 pontos, conforme a combinação de cartas.

Ao final da partida, vence quem tiver a maior pontuação sem ultrapassar 21. Caso ambos tenham a mesma pontuação, ocorre um empate.

## Funcionalidades

- Menu inicial e interface gráfica.
- Baralho com 52 cartas.
- Embaralhamento automático.
- Distribuição de cartas para jogador e computador.
- Compra e parada durante a partida.
- Cálculo automático das pontuações.
- Tratamento flexível do valor do Ás.
- Jogadas automáticas do computador.
- Indicadores de turno e animações.
- Identificação de vitória, derrota e empate.
- Possibilidade de iniciar uma nova partida.

## Tecnologias utilizadas

- **Linguagem:** C
- **Biblioteca gráfica:** Raylib 6.2
- **Compilador:** GCC
- **Ambiente de desenvolvimento:** Visual Studio Code
- **Gerenciador de dependências:** Homebrew

## 🧩 Estruturas de dados

O projeto utiliza diferentes Tipos Abstratos de Dados (TADs):

| TAD     | Implementação                | Aplicação                                        |
| ------- | ---------------------------- | ------------------------------------------------ |
| Carta   | `struct`                     | Representação das cartas e seus valores.         |
| Pilha   | Vetor estático               | Armazenamento das cartas do baralho.             |
| Lista   | Lista simplesmente encadeada | Armazenamento das cartas das mãos.               |
| Mão     | Estrutura composta por Lista | Gerenciamento e cálculo das pontuações.          |
| Baralho | Estrutura composta por Pilha | Criação, embaralhamento e compra de cartas.      |
| Jogo    | Estrutura de controle        | Gerenciamento das regras e do estado da partida. |

## Organização do projeto

```text
Pinkjack/
│
├── assets/
│   └── PlayfairDisplay.ttf
│
├── testes/
│   ├── teste_ases.c
│   ├── teste_baralho.c
│   ├── teste_baralho2.c
│   ├── teste_carta.c
│   ├── teste_computador_estouro.c
│   ├── teste_empate.c
│   ├── teste_estouro.c
│   ├── teste_jogo.c
│   ├── teste_lista.c
│   ├── teste_mao.c
│   └── teste_pilha.c
│
├── carta.c
├── carta.h
├── pilha.c
├── pilha.h
├── lista.c
├── lista.h
├── mao.c
├── mao.h
├── baralho.c
├── baralho.h
├── jogo.c
├── jogo.h
├── interface.c
├── interface.h
├── main.c
├── .gitignore
└── README.md
```

## Como compilar e executar

### Pré-requisitos

É necessário ter instalado:

- GCC
- Raylib 6.2
- pkg-config

No macOS, as dependências podem ser instaladas pelo Homebrew:

```bash
brew install raylib pkg-config
```

### Compilação

Na pasta principal do projeto, execute:

```bash
gcc main.c interface.c jogo.c baralho.c mao.c lista.c pilha.c carta.c -o pinkjack $(/opt/homebrew/bin/pkg-config --cflags --libs raylib)
```

### Execução

Após a compilação, execute:

```bash
./pinkjack
```

**Observação:** a fonte utilizada pela interface gráfica deve permanecer no diretório `assets/`, conforme o caminho definido no código.

## Testes

O projeto possui testes individuais e de integração para verificar o funcionamento das estruturas de dados e das regras do jogo.

São contemplados testes de:

- Representação e pontuação das cartas.
- Operações de inserção e remoção da pilha.
- Inserção e liberação de elementos da lista.
- Cálculo da pontuação das mãos e tratamento do Ás.
- Criação, integridade e compras do baralho.
- Integração e funcionamento das regras do jogo.
- Estouro de pontuação do jogador e do computador.
- Situações de empate.

Os arquivos de teste estão organizados no diretório `testes/`.

## 👩‍💻 Desenvolvimento

Projeto desenvolvido individualmente como parte da disciplina de **Estruturas de Dados**, do curso de Ciência de Dados e Inteligência Artificial da Universidade Federal de São Carlos (UFSCar), campus Sorocaba.

**Autora:** Ellis Morenna Viana Silva

**Instituição:** Universidade Federal de São Carlos — UFSCar

**Ano:** 2026

---
