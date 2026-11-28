#include <iostream>
#include "utils.h"
#include "conta.h"
#include "contaCorrente.h"
#include "contaPoupanca.h"
#include "caixaEletronico.h"

// ==========================================
// FUNCOES DO MENU
// ==========================================
static void cadastrarContaCorrente(CaixaEletronico& caixa) {
    std::string numero = lerTexto("Numero da conta: ");
    if (caixa.buscarConta(numero) != nullptr) {
        std::cout << "\nJa existe uma conta com esse numero!\n";
        return;
    }
    std::string titular = lerTexto("Titular: ");
    double saldoInicial = lerDouble("Saldo inicial: ");
    double limite = lerDouble("Limite do cheque especial: ");
    caixa.cadastrarConta(
        new ContaCorrente(numero, titular, saldoInicial, limite));
}

static void cadastrarContaPoupanca(CaixaEletronico& caixa) {
    std::string numero = lerTexto("Numero da conta: ");
    if (caixa.buscarConta(numero) != nullptr) {
        std::cout << "\nJa existe uma conta com esse numero!\n";
        return;
    }
    std::string titular = lerTexto("Titular: ");
    double saldoInicial = lerDouble("Saldo inicial: ");
    double taxa = lerDouble("Taxa de juros (ex: 0.01 para 1%): ");
    caixa.cadastrarConta(
        new ContaPoupanca(numero, titular, saldoInicial, taxa));
}

static Conta* localizarConta(CaixaEletronico& caixa) {
    std::string numero = lerTexto("Numero da conta: ");
    Conta* conta = caixa.buscarConta(numero);
    if (conta == nullptr) {
        std::cout << "\nConta nao encontrada!\n";
    }
    return conta;
}

static void exibirMenu() {
    std::cout << "\n========== CAIXA ELETRONICO ==========\n";
    std::cout << "1 - Cadastrar Conta Corrente\n";
    std::cout << "2 - Cadastrar Conta Poupanca\n";
    std::cout << "3 - Depositar\n";
    std::cout << "4 - Sacar\n";
    std::cout << "5 - Consultar saldo\n";
    std::cout << "6 - Aplicar juros (Poupanca)\n";
    std::cout << "7 - Exibir dados da conta\n";
    std::cout << "8 - Exibir historico da conta\n";
    std::cout << "9 - Listar todas as contas\n";
    std::cout << "0 - Sair\n";
}

// ==========================================
// PROGRAMA PRINCIPAL
// ==========================================
int main() {
    limparTela();

    CaixaEletronico caixa;
    int opcao;

    do {
        exibirMenu();
        opcao = lerOpcao();

        switch (opcao) {
            case 1:
                cadastrarContaCorrente(caixa);
                break;
            case 2:
                cadastrarContaPoupanca(caixa);
                break;
            case 3: {
                Conta* conta = localizarConta(caixa);
                if (conta != nullptr) {
                    conta->depositar(lerDouble("Valor do deposito: "));
                }
                break;
            }
            case 4: {
                Conta* conta = localizarConta(caixa);
                if (conta != nullptr) {
                    conta->sacar(lerDouble("Valor do saque: "));
                }
                break;
            }
            case 5: {
                Conta* conta = localizarConta(caixa);
                if (conta != nullptr) {
                    std::cout << "\nSaldo atual: R$ "
                              << formatar(conta->consultarSaldo()) << std::endl;
                }
                break;
            }
            case 6: {
                Conta* conta = localizarConta(caixa);
                if (conta != nullptr) {
                    ContaPoupanca* poupanca =
                        dynamic_cast<ContaPoupanca*>(conta);
                    if (poupanca != nullptr) {
                        poupanca->aplicarJuros();
                    } else {
                        std::cout << "\nJuros so podem ser aplicados na Conta Poupanca!\n";
                    }
                }
                break;
            }
            case 7: {
                Conta* conta = localizarConta(caixa);
                if (conta != nullptr) {
                    conta->exibirDados();
                }
                break;
            }
            case 8: {
                Conta* conta = localizarConta(caixa);
                if (conta != nullptr) {
                    conta->exibirHistorico();
                }
                break;
            }
            case 9:
                caixa.listarContas();
                break;
            case 0:
                std::cout << "\nEncerrando o sistema...\n";
                break;
            default:
                std::cout << "\nOpcao invalida!\n";
                break;
        }
    } while (opcao != 0);

    return 0;
}
