#ifndef CONTA_POUPANCA_H
#define CONTA_POUPANCA_H

#include "conta.h"

// ==========================================
// CLASSE CONTA POUPANCA
// Herda de Conta
// ==========================================
class ContaPoupanca : public Conta {
private:
    double taxaJuros;   // ex: 0.01 para 1% ao mes

public:
    ContaPoupanca(std::string numero, std::string titular,
                  double saldoInicial, double taxaJuros);

    // Saque limitado ao saldo disponivel
    bool sacar(double valor) override;

    // Aplica os rendimentos sobre o saldo
    void aplicarJuros();

    void exibirDados() const override;
};

#endif
