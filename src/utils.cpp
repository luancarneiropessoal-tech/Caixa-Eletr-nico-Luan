#include "utils.h"
#include <cstdlib>
#include <iostream>
#include <iomanip>
#include <sstream>

// ==========================================
// FORMATACAO
// ==========================================
std::string formatar(double valor) {
    std::ostringstream saida;
    saida << std::fixed << std::setprecision(2) << valor;
    return saida.str();
}

// ==========================================
// LEITURA
// ==========================================
std::string lerTexto(const std::string& mensagem) {
    std::string valor;
    std::cout << mensagem;
    std::getline(std::cin, valor);
    return valor;
}

double lerDouble(const std::string& mensagem) {
    std::string texto = lerTexto(mensagem);
    try {
        return std::stod(texto);
    } catch (...) {
        return 0;
    }
}

int lerOpcao() {
    std::string texto = lerTexto("Escolha uma opcao: ");
    try {
        return std::stoi(texto);
    } catch (...) {
        return -1;
    }
}

// ==========================================
// TERMINAL
// ==========================================
void limparTela() {
#ifdef _WIN32
    std::system("cls");
#else
    std::system("clear");
#endif
}
