#include <iostream>
using namespace std;

int main() {
    int numero;
    cout << "Digite um número: ";
    cin >> numero;

    if (numero % 2 == 0) {
        numero += 5;
    } else {
        numero += 8;
    }

    cout << "O resultado é: " << numero << endl;

    return 0;
}

