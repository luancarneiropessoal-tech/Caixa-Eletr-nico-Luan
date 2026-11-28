#include "conta.h"
#include "utils.h"
#include <iostream>

// ==========================================
// CONSTRUTOR E DESTRUTOR
// ==========================================
Conta::Conta(std::string numero, std::string titular, double saldoInicial) {
    this->numero = numero;
    this->titular = titular;
    this->saldo = saldoInicial;
}

Conta::~Conta() {}

// ==========================================
// METODOS COMUNS
// ==========================================
void Conta::registrar(const std::string& operacao) {
    historico.push_back(operacao);
}

std::string Conta::getNumero() const {
    return numero;
}

void Conta::depositar(double valor) {
    if (valor <= 0) {
        std::cout << "\nValor de deposito invalido!\n";
        return;
    }
    saldo += valor;
    registrar("Deposito: R$ " + formatar(valor));
    std::cout << "\nDeposito realizado com sucesso!\n";
}

double Conta::consultarSaldo() const {
    return saldo;
}

void Conta::exibirHistorico() const {
    std::cout << "\n====== HISTORICO DA CONTA " << numero << " ======\n";
    if (historico.empty()) {
        std::cout << "Nenhuma transacao registrada.\n";
        return;
    }
    for (const std::string& operacao : historico) {
        std::cout << "- " << operacao << std::endl;
    }
}
