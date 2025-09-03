#include <iostream>
using namespace std;

int main() {
    int A, B, C;
    cout << "Digite o valor de A: ";
    cin >> A;
    cout << "Digite o valor de B: ";
    cin >> B;
    cout << "Digite o valor de C: ";
    cin >> C;

    if (A + B < C) {
        cout << "A soma de A + B é menor que C" << endl;
    } else {
        cout << "A soma de A + B não é menor que C" << endl;
    }

    return 0;
}

