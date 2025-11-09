#include <iostream>
using namespace std;

int main() {
    int numero;

    cout << "Digite um numero inteiro: ";
    cin >> numero;

    // operador % para calcular o resto da divisao por 5
    if (numero % 5 == 0) {
        cout << "O NUMERO " << numero << " é multiplo de 5." << endl;
    } else {
        cout << "O numero " << numero << " nao é multiplo de 5." << endl;
    }

    return 0;
}