#ifndef CONTA_CORRENTE_H
#define CONTA_CORRENTE_H

#include "conta.h"

// ==========================================
// CLASSE CONTA CORRENTE
// Herda de Conta
// ==========================================
class ContaCorrente : public Conta {
private:
    double limiteChequeEspecial;

public:
    ContaCorrente(std::string numero, std::string titular,
                  double saldoInicial, double limiteChequeEspecial);

    // Saque pode utilizar o limite do cheque especial
    bool sacar(double valor) override;

    void exibirDados() const override;
};

#endif
