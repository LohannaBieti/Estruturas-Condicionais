#include <iostream>
using namespace std;

int main() {
    float peso, altura;
    cout << "Digite seu peso (em kg): ";
    cin >> peso;
    cout << "Digite sua altura (em metros): ";
    cin >> altura;

    float imc = peso / (altura * altura);

    if (imc < 18.5) {
        cout << "Seu IMC é " << imc << " e você está: Abaixo do peso" << endl;
    } else if (imc < 25) {
        cout << "Seu IMC é " << imc << " e você está: Peso normal" << endl;
    } else if (imc < 30) {
        cout << "Seu IMC é " << imc << " e você está: Acima do peso" << endl;
    } else {
        cout << "Seu IMC é " << imc << " e você está: Obeso" << endl;
    }

    return 0;
}

