
#include "interface.h"
#include <stdlib.h>
#include <time.h>

int main(void) {
    int largura = 1000;
    int altura = 700;
    const char *titulo = "Pinkjack";

    // Inicializa a semente aleatória uma única vez
    srand((unsigned int)time(NULL));

    Iniciar(largura, altura, titulo);

    return 0;
}
