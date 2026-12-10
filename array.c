#include <stdio.h>

// Exemplo de vetor, cuja sequência de elementos do mesmo tipo são guardados lado a lado na memória e acessados por um índice

int main() {
    int array[5];

    // Leitura
    for(int i = 0; i < 5; i++){
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    // Impressão
    for(int i = 0; i < 5; i++){
        printf("array[%d] = %d\n", i, array[i]);
    }

    return 0;
}
