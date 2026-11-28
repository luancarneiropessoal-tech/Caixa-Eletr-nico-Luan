#ifndef CAIXA_ELETRONICO_H
#define CAIXA_ELETRONICO_H

#include "conta.h"
#include <vector>

// ==========================================
// CLASSE CAIXA ELETRONICO
// Gerencia o cadastro de contas
// ==========================================
class CaixaEletronico {
private:
    // Vetor de ponteiros para Conta
    std::vector<Conta*> contas;

public:
    // Libera a memoria das contas cadastradas
    ~CaixaEletronico();

    void cadastrarConta(Conta* conta);
    Conta* buscarConta(const std::string& numero) const;
    void listarContas() const;
};

#endif
