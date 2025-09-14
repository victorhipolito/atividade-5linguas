#include <iostream>
using namespace std;

int main () {
    // 1 - Declaracao de variaveis
    int D;
    // 2 - Pedir o valor pro usuario
    cin >> D;
    // 3 - Manipulação do valor
    D -= 3;
    // 4 - Checagem do sensor
    if (D % 8 == 3) cout << "1";
    else if (D % 8 == 4) cout << "2";
    else cout << "3";
}
