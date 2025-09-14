#include <stdio.h>
#include <stdlib.h>

int main()
{
    // 1 - Dec variaveis
    int Ti, contagemM, contagemP, P, M;
    long int N;
    char resultado;
    //2 - Pedindo o valor N
    scanf(" %ld", &N);
    //3 - Loop for
    for (int i = 0; i < N; i++){
        // Pedindo Ti
        scanf(" %d", &Ti);
        // checando se eh P ou M
        if (Ti == 1) contagemP++;
        else if (Ti == 2) contagemM++;

    }
    // 4 - Pedindo numero de camisas produzidas
    scanf(" %d", &P);
    scanf(" %d", &M);

    // 5 - Checagem produzidas
    if (P >= contagemP && M >= contagemM) {
        resultado = 'S';
    }
    else {
        resultado = 'N';
    }
    printf("%c", resultado);
    return 0;
}