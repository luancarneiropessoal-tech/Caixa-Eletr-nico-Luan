#include "caixaEletronico.h"
#include <iostream>

CaixaEletronico::~CaixaEletronico() {
    for (Conta* conta : contas) {
        delete conta;
    }
    contas.clear();
}

void CaixaEletronico::cadastrarConta(Conta* conta) {
    contas.push_back(conta);
    std::cout << "\nConta cadastrada com sucesso!\n";
}

Conta* CaixaEletronico::buscarConta(const std::string& numero) const {
    for (Conta* conta : contas) {
        if (conta->getNumero() == numero) {
            return conta;
        }
    }
    return nullptr;
}

void CaixaEletronico::listarContas() const {
    std::cout << "\n================================\n";
    std::cout << "CONTAS CADASTRADAS\n";
    std::cout << "================================\n";
    for (const Conta* conta : contas) {
        conta->exibirDados();
    }
    if (contas.empty()) {
        std::cout << "Nenhuma conta cadastrada.\n";
    }
}
