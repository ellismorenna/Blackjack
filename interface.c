#include "interface.h"
#include "jogo.h"
#include "raylib.h"
#include <stdlib.h>

// Paleta de cores
#define VINHO       (Color){58, 14, 43, 255}
#define ROSA        (Color){219, 75, 145, 255}
#define ROSA_CLARO  (Color){255, 228, 236, 255}
#define DOURADO     (Color){212, 175, 55, 255}
#define BRANCO      (Color){255, 255, 255, 255}
#define VERMELHO    (Color){190, 35, 65, 255}

// Desenha um texto centralizado com fonte personalizada
void DesenharTitulo(Font fonte, const char *texto,
                    float centroX, float y, float tamanho) {

    if (IsFontValid(fonte)) {

        Vector2 dimensoes = MeasureTextEx(
            fonte, texto, tamanho, 2
        );

        Vector2 posicao = {
            centroX - dimensoes.x / 2,
            y
        };

        DrawTextEx(
            fonte, texto,
            (Vector2){posicao.x + 2, posicao.y + 2},
            tamanho, 2, VINHO
        );

        DrawTextEx(
            fonte, texto, posicao,
            tamanho, 2, DOURADO
        );

    } else {

        int largura = MeasureText(texto, (int)tamanho);

        DrawText(
            texto,
            (int)(centroX - largura / 2),
            (int)y,
            (int)tamanho,
            DOURADO
        );
    }
}

// Desenha um botão e verifica se foi clicado
int DesenharBotao(const char *texto, Rectangle area) {

    Vector2 mouse = GetMousePosition();

    int mouseSobreBotao = CheckCollisionPointRec(mouse, area);

    Color corBotao = mouseSobreBotao
        ? ROSA
        : (Color){158, 36, 94, 255};

    DrawRectangleRounded(area, 0.25f, 12, corBotao);

    DrawRectangleRoundedLines(
        area, 0.25f, 12, DOURADO
    );

    int larguraTexto = MeasureText(texto, 22);

    DrawText(
        texto,
        (int)(area.x + (area.width - larguraTexto) / 2),
        (int)(area.y + (area.height - 22) / 2),
        22,
        BRANCO
    );

    return mouseSobreBotao &&
           IsMouseButtonPressed(MOUSE_BUTTON_LEFT);
}

// Retorna o nome de uma carta
const char *ObterNomeCarta(int valor) {

    switch (valor) {
        case 1: return "A";
        case 11: return "J";
        case 12: return "Q";
        case 13: return "K";
        default:
            switch (valor) {
                case 2: return "2";
                case 3: return "3";
                case 4: return "4";
                case 5: return "5";
                case 6: return "6";
                case 7: return "7";
                case 8: return "8";
                case 9: return "9";
                case 10: return "10";
                default: return "?";
            }
    }
}

// Retorna o nome do naipe
const char *ObterNomeNaipe(int naipe) {

    switch (naipe) {
        case 0: return "COPAS";
        case 1: return "OUROS";
        case 2: return "PAUS";
        case 3: return "ESPADAS";
        default: return "?";
    }
}

// Desenha uma carta
void DesenharCarta(Carta carta, int x, int y, int escondida) {

    Rectangle area = {x, y, 85, 115};

    if (escondida) {

        DrawRectangleRounded(
            area, 0.12f, 10, (Color){158, 36, 94, 255}
        );

        DrawRectangleRoundedLines(
            area, 0.12f, 10, DOURADO
        );

        DrawText("P", x + 29, y + 28, 48, DOURADO);
        DrawText("PINKJACK", x + 9, y + 83, 12, BRANCO);

        return;
    }

    Color corTexto = (carta.naipe == 0 || carta.naipe == 1)
        ? VERMELHO
        : VINHO;

    DrawRectangleRounded(
        area, 0.12f, 10, BRANCO
    );

    DrawRectangleRoundedLines(
        area, 0.12f, 10, DOURADO
    );

    DrawText(
        ObterNomeCarta(carta.valor),
        x + 9, y + 8, 28, corTexto
    );

    DrawText(
        ObterNomeNaipe(carta.naipe),
        x + 7, y + 57, 13, corTexto
    );

    DrawText(
        ObterNomeCarta(carta.valor),
        x + 57, y + 85, 20, corTexto
    );
}

// Desenha as cartas de uma mão
void DesenharMao(const Mao *mao, int y, int esconderPrimeira) {

    No *atual = mao->cartas.inicio;

    int x = 140;
    int quantidade = 0;

    while (atual != NULL && quantidade < 8) {

        int escondida = esconderPrimeira && quantidade == 0;

        DesenharCarta(
            atual->carta,
            x,
            y,
            escondida
        );

        x += 100;
        quantidade++;
        atual = atual->proximo;
    }
}

// Desenha um indicador de turno
void DesenharIndicadorTurno(const char *texto, int computador) {

    Rectangle area = {340, 90, 320, 42};

    Color fundo = computador
        ? (Color){158, 36, 94, 255}
        : ROSA;

    DrawRectangleRounded(area, 0.3f, 12, fundo);

    DrawRectangleRoundedLines(
        area, 0.3f, 12, DOURADO
    );

    int largura = MeasureText(texto, 20);

    DrawText(
        texto,
        (int)(area.x + (area.width - largura) / 2),
        101,
        20,
        BRANCO
    );
}

// Desenha uma mensagem de ação
void DesenharMensagem(const char *mensagem) {

    if (mensagem == NULL || mensagem[0] == '\0') {
        return;
    }

    int largura = MeasureText(mensagem, 20);

    DrawText(
        mensagem,
        500 - largura / 2,
        510,
        20,
        ROSA_CLARO
    );
}

// Desenha a tela inicial
void DesenharMenu(Font fonteTitulo, int *telaAtual, int *sair) {

    Rectangle painel = {150, 65, 700, 570};

    DrawRectangleRounded(
        painel, 0.08f, 12, ROSA_CLARO
    );

    DrawRectangleRoundedLines(
        painel, 0.08f, 12, DOURADO
    );

    DrawLine(260, 245, 740, 245, DOURADO);

    DesenharTitulo(
        fonteTitulo, "PINKJACK",
        500, 115, 82
    );

    DrawText(
        "O DESAFIO DAS CARTAS",
        365, 225, 22, (Color){158, 36, 94, 255}
    );

    // Cartas decorativas
    DesenharCarta((Carta){1, 0}, 300, 290, 0);
    DesenharCarta((Carta){13, 1}, 590, 290, 0);

    if (DesenharBotao(
        "JOGAR",
        (Rectangle){350, 480, 300, 55}
    )) {
        *telaAtual = 1;
    }

    if (DesenharBotao(
        "SAIR",
        (Rectangle){425, 550, 150, 45}
    )) {
        *sair = 1;
    }

    DrawText(
        "PINKJACK | 2026",
        405, 610, 14, (Color){158, 36, 94, 255}
    );
}

// Retorna a mensagem do resultado
const char *ObterMensagemResultado(int resultado) {

    switch (resultado) {
        case JOGADOR_VENCEU:
            return "VOCE VENCEU!";

        case COMPUTADOR_VENCEU:
            return "O COMPUTADOR VENCEU!";

        case EMPATE:
            return "EMPATE!";

        default:
            return "";
    }
}

// Desenha a mesa e controla a partida
void DesenharPartida(
    Font fonteTitulo,
    Jogo *jogo,
    int *telaAtual,
    int *novaPartida,
    int *computadorAtivo,
    double *proximaCompra,
    const char **mensagem
) {

    DesenharTitulo(
        fonteTitulo, "MESA DE JOGO",
        500, 35, 42
    );

    // Indicador de turno
    if (jogo->partidaEncerrada) {

        DesenharIndicadorTurno("PARTIDA ENCERRADA", 0);

    } else if (*computadorAtivo) {

        DesenharIndicadorTurno("VEZ DO COMPUTADOR", 1);

    } else {

        DesenharIndicadorTurno("SUA VEZ!", 0);
    }

    // Área do computador
    DrawText("COMPUTADOR", 140, 145, 24, ROSA_CLARO);

    DesenharMao(
        &jogo->maoComputador,
        175,
        !jogo->partidaEncerrada
    );

    if (jogo->partidaEncerrada) {

        DrawText(
            TextFormat(
                "PONTOS: %d",
                calcularPontuacao(&jogo->maoComputador)
            ),
            720, 195, 22, DOURADO
        );

    } else {

        DrawText(
            "PONTOS: ?",
            720, 195, 22, DOURADO
        );
    }

    DrawLine(100, 320, 900, 320, DOURADO);

    // Área do jogador
    DrawText("SUA MAO", 140, 345, 24, ROSA_CLARO);

    DesenharMao(
        &jogo->maoJogador,
        375,
        0
    );

    DrawText(
        TextFormat(
            "PONTOS: %d",
            calcularPontuacao(&jogo->maoJogador)
        ),
        720, 395, 22, DOURADO
    );

    // Mensagens e resultado
    if (jogo->partidaEncerrada) {

        DesenharTitulo(
            fonteTitulo,
            ObterMensagemResultado(jogo->resultado),
            500, 515, 35
        );

        if (DesenharBotao(
            "NOVA PARTIDA",
            (Rectangle){350, 590, 200, 50}
        )) {

            *novaPartida = 1;
        }

        if (DesenharBotao(
            "MENU",
            (Rectangle){570, 590, 120, 50}
        )) {

            *telaAtual = 0;
        }

    } else {

        DesenharMensagem(*mensagem);

        // Botões ficam desativados durante a vez do computador
        if (!*computadorAtivo) {

            if (DesenharBotao(
                "COMPRAR",
                (Rectangle){300, 570, 180, 55}
            )) {

                if (comprarCartaJogador(jogo)) {

                    if (jogo->partidaEncerrada) {

                        *mensagem = "VOCE ULTRAPASSOU 21 PONTOS!";

                    } else {

                        *mensagem = "VOCE COMPROU UMA CARTA!";
                    }
                }
            }

            if (DesenharBotao(
                "PARAR",
                (Rectangle){520, 570, 180, 55}
            )) {

                if (pararJogador(jogo)) {

                    *computadorAtivo = 1;
                    *proximaCompra = GetTime() + 0.8;

                    *mensagem = "O COMPUTADOR ESTA JOGANDO...";
                }
            }
        }
    }
}

// Inicializa a interface
void Iniciar(int largura, int altura, const char *titulo) {

    InitWindow(largura, altura, titulo);
    SetTargetFPS(60);

    Font fonteTitulo = LoadFontEx(
        "assets/PlayfairDisplay.ttf",
        100,
        NULL,
        0
    );

    if (IsFontValid(fonteTitulo)) {

        SetTextureFilter(
            fonteTitulo.texture,
            TEXTURE_FILTER_BILINEAR
        );
    }

    int telaAtual = 0;
    int sair = 0;
    int jogoInicializado = 0;

    int computadorAtivo = 0;

    double proximaCompra = 0;

    const char *mensagem = "";

    Jogo jogo = {0};

    while (!WindowShouldClose() && !sair) {

        // Controla a animação do computador
        if (
            telaAtual == 1 &&
            computadorAtivo &&
            !jogo.partidaEncerrada &&
            GetTime() >= proximaCompra
        ) {

            if (comprarCartaComputador(&jogo)) {

                mensagem = "COMPUTADOR COMPROU UMA CARTA!";

                proximaCompra = GetTime() + 0.8;
            }

            if (jogo.partidaEncerrada) {

                computadorAtivo = 0;
                mensagem = "A PARTIDA FOI ENCERRADA!";
            }
        }

        BeginDrawing();

        ClearBackground(VINHO);

        if (telaAtual == 0) {

            DesenharMenu(
                fonteTitulo,
                &telaAtual,
                &sair
            );

            // Inicializa a partida ao entrar na mesa
            if (telaAtual == 1) {

                if (jogoInicializado) {
                    finalizarJogo(&jogo);
                }

                inicializarJogo(&jogo);
                distribuirCartas(&jogo);

                jogoInicializado = 1;
                computadorAtivo = 0;
                mensagem = "BOA SORTE!";
            }

        } else if (telaAtual == 1) {

            int novaPartida = 0;

            DesenharPartida(
                fonteTitulo,
                &jogo,
                &telaAtual,
                &novaPartida,
                &computadorAtivo,
                &proximaCompra,
                &mensagem
            );

            if (novaPartida) {

                finalizarJogo(&jogo);

                inicializarJogo(&jogo);
                distribuirCartas(&jogo);

                computadorAtivo = 0;
                mensagem = "NOVA PARTIDA! BOA SORTE!";

                telaAtual = 1;
            }
        }

        EndDrawing();
    }

    if (jogoInicializado) {
        finalizarJogo(&jogo);
    }

    if (IsFontValid(fonteTitulo)) {
        UnloadFont(fonteTitulo);
    }

    CloseWindow();
}