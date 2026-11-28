#include "contaPoupanca.h"
#include "utils.h"
#include <iostream>

ContaPoupanca::ContaPoupanca(std::string numero, std::string titular,
                             double saldoInicial, double taxaJuros)
    : Conta(numero, titular, saldoInicial) {
    this->taxaJuros = taxaJuros;
}

bool ContaPoupanca::sacar(double valor) {
    if (valor <= 0) {
        std::cout << "\nValor de saque invalido!\n";
        return false;
    }
    if (valor > saldo) {
        std::cout << "\nSaldo insuficiente!\n";
        return false;
    }
    saldo -= valor;
    registrar("Saque: R$ " + formatar(valor));
    std::cout << "\nSaque realizado com sucesso!\n";
    return true;
}

void ContaPoupanca::aplicarJuros() {
    double rendimento = saldo * taxaJuros;
    saldo += rendimento;
    registrar("Juros aplicados: R$ " + formatar(rendimento));
    std::cout << "\nJuros aplicados com sucesso!\n";
}

void ContaPoupanca::exibirDados() const {
    std::cout << "\n========== CONTA POUPANCA ==========\n";
    std::cout << "Numero: " << numero << std::endl;
    std::cout << "Titular: " << titular << std::endl;
    std::cout << "Saldo: R$ " << formatar(saldo) << std::endl;
    std::cout << "Taxa de juros: " << formatar(taxaJuros * 100) << "%" << std::endl;
}
