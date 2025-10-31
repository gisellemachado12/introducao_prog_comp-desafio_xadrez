#include <stdio.h>

/* -------------
   Movimentos “em reta”
   ------------- */
void avancarEmRetas(int passos) {
    if (passos <= 0) return;
    puts("Direita");
    avancarEmRetas(passos - 1);
}

/* -------------
   Movimentos “laterais”
   ------------- */
void recuarEmLateral(int passos) {
    if (passos <= 0) return;
    puts("Esquerda");
    recuarEmLateral(passos - 1);
}

/* -------------
   Deslocamento diagonal (soma de blocos triangulares)
   Para v movimentos verticais e h horizontais por nível:
   imprime v*h + (v-1)*h + ... + 1*h
   ------------- */
void deslocarEmDiagonal(int v, int h) {
    if (v <= 0 || h <= 0) return;

    for (int i = 0; i < v; i++) {
        for (int j = 0; j < h; j++) {
            puts("Cima, Direita");
        }
    }
    deslocarEmDiagonal(v - 1, h);
}

/* -------------
   Salto em “L” (duas para cima e uma para a direita)
   ------------- */
void saltoEmL(void) {
    puts("Movimento do CAVALO:");
    for (int i = 1, j = 0; i <= 2 && j <= 1; i++, j++) {
        puts("Cima");
        if (i == 2) {
            int dx = 0;
            while (dx < 1) {
                puts("Direita");
                dx++;
                if (dx == 1) break;
            }
        }
    }
    puts("");
}

int main(void) {
    puts("Movimento em RETA:");
    avancarEmRetas(5);
    puts("");

    puts("Movimento DIAGONAL:");
    deslocarEmDiagonal(3, 1);
    puts("");

    puts("Movimento LATERAL:");
    recuarEmLateral(8);
    puts("");

    saltoEmL();

    puts("Simulação concluída.");
    return 0;
}
