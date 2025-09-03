#include <iostream>
using namespace std;

int main() {
    int numero_aluno;
    float nota1, nota2, nota3, me, ma;
    cout << "Digite o numero de identificacao do aluno: ";
    cin >> numero_aluno;
    cout << "Digite a nota 1: ";
    cin >> nota1;
    cout << "Digite a nota 2: ";
    cin >> nota2;
    cout << "Digite a nota 3: ";
    cin >> nota3;
    cout << "Digite a média dos exercícios: ";
    cin >> me;

    ma = (nota1 + (nota2 * 2) + (nota3 * 3) + me) / 7;

    char conceito;
    if (ma >= 90) {
        conceito = 'A';
    } else if (ma >= 75) {
        conceito = 'B';
    } else if (ma >= 60) {
        conceito = 'C';
    } else if (ma >= 40) {
        conceito = 'D';
    } else {
        conceito = 'E';
    }

    string status = (conceito == 'A' || conceito == 'B' || conceito == 'C') ? "Aprovado" : "Reprovado";

    cout << "Aluno: " << numero_aluno << endl;
    cout << "Notas: " << nota1 << ", " << nota2 << ", " << nota3 << endl;
    cout << "Média dos Exercícios: " << me << endl;
    cout << "Média de Aproveitamento: " << ma << endl;
    cout << "Conceito: " << conceito << endl;
    cout << "Status: " << status << endl;

    return 0;
}


