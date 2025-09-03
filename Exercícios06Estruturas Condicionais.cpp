#include <iostream>
using namespace std;

int main() {
    bool valor1, valor2;
    cout << "Digite o primeiro valor booleano (1 para True, 0 para False): ";
    cin >> valor1;
    cout << "Digite o segundo valor booleano (1 para True, 0 para False): ";
    cin >> valor2;

    if (valor1 && valor2) {
        cout << "Ambos são VERDADEIROS." << endl;
    } else {
        cout << "Ambos são FALSOS." << endl;
    }

    return 0;
}

