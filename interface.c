
#include "interface.h"
#include "raylib.h"
#include <stdlib.h>

// Paleta de cores do Pinkjack
#define VINHO       (Color){58, 14, 43, 255}
#define ROSA        (Color){219, 75, 145, 255}
#define ROSA_CLARO  (Color){255, 228, 236, 255}
#define DOURADO     (Color){212, 175, 55, 255}
#define BRANCO      (Color){255, 255, 255, 255}

// Desenha um texto centralizado utilizando a fonte personalizada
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

        // Sombra discreta
        DrawTextEx(
            fonte, texto,
            (Vector2){posicao.x + 3, posicao.y + 3},
            tamanho, 2, VINHO
        );

        DrawTextEx(
            fonte, texto,
            posicao,
            tamanho, 2, DOURADO
        );
    } else {
        int larguraTexto = MeasureText(texto, (int)tamanho);

        DrawText(
            texto,
            (int)(centroX - larguraTexto / 2),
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

    int larguraTexto = MeasureText(texto, 24);

    DrawText(
        texto,
        (int)(area.x + (area.width - larguraTexto) / 2),
        (int)(area.y + (area.height - 24) / 2),
        24,
        BRANCO
    );

    return mouseSobreBotao &&
           IsMouseButtonPressed(MOUSE_BUTTON_LEFT);
}

// Desenha uma carta decorativa
void DesenharCarta(int x, int y, const char *valor,
                   const char *naipe) {

    Rectangle carta = {x, y, 110, 150};

    DrawRectangleRounded(
        carta, 0.12f, 12, BRANCO
    );

    DrawRectangleRoundedLines(
        carta, 0.12f, 12, DOURADO
    );

    DrawText(valor, x + 13, y + 12, 30, ROSA);
    DrawText(naipe, x + 35, y + 65, 40, ROSA);
    DrawText(valor, x + 75, y + 112, 22, ROSA);
}

// Tela inicial
void DesenharMenu(Font fonteTitulo, int *telaAtual, int *sair) {

    // Painel principal
    Rectangle painel = {150, 65, 700, 570};

    DrawRectangleRounded(
        painel, 0.08f, 12, ROSA_CLARO
    );

    DrawRectangleRoundedLines(
        painel, 0.08f, 12, DOURADO
    );

    // Detalhes decorativos
    DrawLine(260, 245, 740, 245, DOURADO);

    // Nome do jogo
    DesenharTitulo(
        fonteTitulo, "PINKJACK",
        500, 115, 82
    );

    DrawText(
        "O DESAFIO DAS CARTAS",
        365, 225, 22, (Color){158, 36, 94, 255}
    );

    // Cartas decorativas
    DesenharCarta(300, 290, "A", "♥");
    DesenharCarta(590, 290, "K", "♦");

    // Botões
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
        "PINKJACK  |  2026",
        405, 610, 14, (Color){158, 36, 94, 255}
    );
}

// Tela provisória da partida
void DesenharPartida(int *telaAtual) {

    DrawText(
        "MESA DE JOGO",
        330, 180, 50, ROSA_CLARO
    );

    DrawText(
        "Nossa mesa esta sendo preparada!",
        250, 280, 25, ROSA_CLARO
    );

    DrawText(
        "Em breve: cartas, pontuacao e desafios.",
        220, 330, 22, ROSA_CLARO
    );

    if (DesenharBotao(
        "VOLTAR AO MENU",
        (Rectangle){350, 450, 300, 55}
    )) {
        *telaAtual = 0;
    }
}

// Inicializa a interface
void Iniciar(int largura, int altura, const char *titulo) {

    InitWindow(largura, altura, titulo);
    SetTargetFPS(60);

    // Carrega a fonte personalizada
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

    while (!WindowShouldClose() && !sair) {

        BeginDrawing();

        ClearBackground(VINHO);

        if (telaAtual == 0) {
            DesenharMenu(
                fonteTitulo,
                &telaAtual,
                &sair
            );

        } else if (telaAtual == 1) {
            DesenharPartida(&telaAtual);
        }

        EndDrawing();
    }

    // Libera a fonte da memória
    if (IsFontValid(fonteTitulo)) {
        UnloadFont(fonteTitulo);
    }

    CloseWindow();
}
