#include <iostream>
using namespace std;

int main() {
    float altura;
    char sexo;
    cout << "Digite sua altura (em metros): ";
    cin >> altura;
    cout << "Digite seu sexo (M/F): ";
    cin >> sexo;

    float peso_ideal;
    if (sexo == 'M' || sexo == 'm') {
        peso_ideal = (72.7 * altura) - 58;
    } else {
        peso_ideal = (62.1 * altura) - 44.7;
    }

    cout << "O peso ideal para sua altura é: " << peso_ideal << " kg" << endl;

    return 0;
}

