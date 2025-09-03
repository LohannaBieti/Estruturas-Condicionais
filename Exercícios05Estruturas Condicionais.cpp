#include <iostream>
using namespace std;

int main() {
    float numero;
    cout << "Digite um número: ";
    cin >> numero;

    if (numero > 0) {
        cout << "O dobro do número é: " << numero * 2 << endl;
    } else {
        cout << "O triplo do número é: " << numero * 3 << endl;
    }

    return 0;
}

