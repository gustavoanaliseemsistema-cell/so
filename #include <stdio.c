#include <stdio.h>

int main() {
    // Declaração da matriz 10x10 (neste exemplo, inicializada com 0)
    int matriz[10][10];
   

    // Para preencher a matriz (opcional, substitua por sua lógica)
    // Aqui, vamos apenas preencher com valores simples para demonstração
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            matriz[i][j] = 0; 
            {
                printf("%\n", matriz[2][3]=3);
                printf("%\n", matriz[3][3]=3);
                printf("%\n", matriz[4][3]=3);
                printf("%\n", matriz[5][3]=3);
                printf("%\n", matriz[3][5]=3);
                printf("%\n", matriz[3][6]=3);
                printf("%\n", matriz[3][7]=3);
                printf("%\n", matriz[3][8]=3);
                printf("%\n", matriz[5][0]=3);
                printf("%\n", matriz[6][1]=3);
                printf("%\n", matriz[7][2]=3);
                printf("%\n", matriz[8][3]=3);

            }
            
           
        }
    }

    // Imprime a matriz
    printf("Conteúdo da matriz 10x10:\n");
    for (int i = 0; i < 10; i++) { // Laço para as linhas
        for (int j = 0; j < 10; j++) { // Laço para as colunas
            printf("%d\t", matriz[i][j]); // Imprime o elemento e uma tabulação
        }
        printf("\n"); // Quebra a linha após imprimir todos os elementos de uma linha
    }

    return 0;
}