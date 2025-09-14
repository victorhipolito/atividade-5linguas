#include <iostream>
using namespace std;

int main() {
/*1 - Declaracao de var*/
    int N = 0, Ti = 0, P = 0, M = 0, contagemP = 0, contagemM = 0;
/*2 - Solicitação do input do usuario*/
    cout << "Quantos alunos? ";
    cin >> N;
/*3 - Loop for*/
    for(int i = N; i > 0; i--){
        cout << "Tamanho da camisa (1 = P, 2 = M): ";
        cin >> Ti;
        // checando se eh P ou M
        if (Ti == 1) contagemP++;
        else if (Ti == 2) contagemM++;
    }
/*4 - Solicitações do input do usuario*/
    cout << "Quantas P foram produzidas? ";
    cin >> P;
    cout << "Quantas M foram produzidas? ";
    cin >> M;
/*5 - Checagem final*/
    if (P >= contagemP && M >= contagemM) cout << "S";
    else cout << "N";

}