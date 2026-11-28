#ifndef CONTA_H
#define CONTA_H

#include <string>
#include <vector>

// ==========================================
// CLASSE ABSTRATA BASE: CONTA
// ==========================================
class Conta {
protected:
    std::string numero;
    std::string titular;
    double saldo;
    std::vector<std::string> historico;

    // Registra uma operacao no historico
    void registrar(const std::string& operacao);

public:
    Conta(std::string numero, std::string titular, double saldoInicial);

    // Destrutor virtual
    virtual ~Conta();

    std::string getNumero() const;

    // Metodos comuns a todas as contas
    void depositar(double valor);
    double consultarSaldo() const;
    void exibirHistorico() const;

    // Metodos virtuais puros (cada tipo de conta implementa)
    virtual bool sacar(double valor) = 0;
    virtual void exibirDados() const = 0;
};

#endif
