#include <iostream>
using namespace std;

int main() {
    int A, B, temp; // DECLARAÇAO DE  VARIAVEIS A, B E TEMPORARIA

    // Entrada dos valores de A e B pelo usuario
    cout << "Digite o valor de A: ";
    cin >> A;

    cout << "Digite o valor de B: ";
    cin >> B;

    // Exibe os valores originais
    cout << "\nValores originais:" << endl;
    cout << "A = " << A << endl;
    cout << "B = " << B << endl;

    // Processo de inversão dos valores usando variavel temporaria
    temp = A; 
    A = B;    
    B = temp; 

    // Exibe os valores invertidos
    cout << "\nValores invertidos:" << endl;
    cout << "A = " << A << endl;
    cout << "B = " << B << endl;

    return 0;
}