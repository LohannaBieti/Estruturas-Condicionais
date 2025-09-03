#include <iostream>
using namespace std;

int main() {
    float preco;
    int condicao_pagamento;
    cout << "Digite o preço do produto: ";
    cin >> preco;
    cout << "Digite o código da condição de pagamento (1-4): ";
    cin >> condicao_pagamento;

    float preco_com_desconto;
    if (condicao_pagamento == 1) {
        preco_com_desconto = preco * 0.9;
    } else if (condicao_pagamento == 2) {
        preco_com_desconto = preco * 0.85;
    } else if (condicao_pagamento == 3) {
        preco_com_desconto = preco;
    } else if (condicao_pagamento == 4) {
        preco_com_desconto = preco * 1.1;
    } else {
        cout << "Código de pagamento inválido." << endl;
        preco_com_desconto = preco;
    }

    cout << "O valor a ser pago é: R$" << preco_com_desconto << endl;

    return 0;
}

