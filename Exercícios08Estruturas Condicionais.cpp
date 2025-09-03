#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int A, B, C;
    cout << "Digite o valor de A: ";
    cin >> A;
    cout << "Digite o valor de B: ";
    cin >> B;
    cout << "Digite o valor de C: ";
    cin >> C;

    int valores[] = {A, B, C};
    sort(valores, valores + 3, greater<int>());

    cout << "Os valores em ordem decrescente são: " << valores[0] << ", " << valores[1] << ", " << valores[2] << endl;

    return 0;
}

