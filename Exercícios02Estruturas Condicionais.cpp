#include <iostream>
#include <string>
using namespace std;

int main() {
    string nome, sexo, estado_civil;
    cout << "Digite seu nome: ";
    getline(cin, nome);
    cout << "Digite seu sexo (M/F): ";
    cin >> sexo;
    cout << "Digite seu estado civil: ";
    cin.ignore();
    getline(cin, estado_civil);

    if (sexo == "F" && estado_civil == "CASADA") {
        int tempo_casada;
        cout << "Há quantos anos você é casada? ";
        cin >> tempo_casada;
        cout << nome << ", você está casada há " << tempo_casada << " anos." << endl;
    } else {
        cout << nome << ", você não precisa fornecer o tempo de casada." << endl;
    }

    return 0;
}

