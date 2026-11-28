#ifndef UTILS_H
#define UTILS_H

#include <string>

// Formata um valor double com duas casas decimais
std::string formatar(double valor);

// Le uma linha de texto digitada pelo usuario
std::string lerTexto(const std::string& mensagem);

// Le um numero real digitado pelo usuario
double lerDouble(const std::string& mensagem);

// Le uma opcao inteira do menu
int lerOpcao();

// Limpa a tela do terminal (Windows e Unix)
void limparTela();

#endif
