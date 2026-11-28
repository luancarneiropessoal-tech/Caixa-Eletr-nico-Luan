#include "contaCorrente.h"
#include "utils.h"
#include <iostream>

ContaCorrente::ContaCorrente(std::string numero, std::string titular,
                             double saldoInicial, double limiteChequeEspecial)
    : Conta(numero, titular, saldoInicial) {
    this->limiteChequeEspecial = limiteChequeEspecial;
}

bool ContaCorrente::sacar(double valor) {
    if (valor <= 0) {
        std::cout << "\nValor de saque invalido!\n";
        return false;
    }
    if (valor > saldo + limiteChequeEspecial) {
        std::cout << "\nSaldo e limite insuficientes!\n";
        return false;
    }
    saldo -= valor;
    registrar("Saque: R$ " + formatar(valor));
    std::cout << "\nSaque realizado com sucesso!\n";
    return true;
}

void ContaCorrente::exibirDados() const {
    std::cout << "\n========== CONTA CORRENTE ==========\n";
    std::cout << "Numero: " << numero << std::endl;
    std::cout << "Titular: " << titular << std::endl;
    std::cout << "Saldo: R$ " << formatar(saldo) << std::endl;
    std::cout << "Limite cheque especial: R$ "
              << formatar(limiteChequeEspecial) << std::endl;
}
