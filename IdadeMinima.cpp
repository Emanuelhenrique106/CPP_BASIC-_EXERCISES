#include <iostream>

int main() {
    const int IDADE_MINIMA = 18; // constante que define a idade mínima para tirar carteira
    int idade;

    std::cout << "Informe sua idade: ";
    std::cin >> idade;

    // validação simples de entrada
    if (!std::cin || idade <= 0) {
        std::cout << "Entrada inválida. Por favor, insira uma idade válida (número positivo)." << std::endl;
        return 1;
    }

    // operador relacional: >=
    if (idade >= IDADE_MINIMA) {
        std::cout << "Voce tem " << idade << " anos. Voce PODE tirar a carteira de motorista." << std::endl;
    } else {
        std::cout << "Voce tem " << idade << " anos. Voce NAO pode tirar a carteira de motorista. Idade minima: " 
            << IDADE_MINIMA << " anos." << std::endl;
    }

    return 0;
}   