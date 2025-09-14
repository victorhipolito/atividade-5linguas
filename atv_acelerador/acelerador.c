#include <stdio.h>
#include <stdlib.h>

int main()
{
    // 1 - Declaracao de variaveis
    int D;
    // 2 - Pedir o valor para o usuario
    scanf(" %d", &D);
    // 3 - Manipulação do valor
    D -= 3;
    // 4 - Checagem do Sensor
    if (D % 8 == 3) printf("1");
    else if (D % 8 == 4) printf("2");
    else printf("3");
}