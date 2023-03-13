#ifndef ACCOUNT_H // "Include Guard" para prevenir inclusão múltipla
#define ACCOUNT_H

#include <string>

class Account {
private: // Atributos privados, só podem ser acessados de dentro da classe
    int numeroConta;
    std::string nomeTitular;
    double saldo;

public: // Métodos públicos, podem ser chamados de fora da classe
    // Construtor: usado para criar um novo objeto Account
    Account(int num, std::string nome, double saldoInicial);

    // Métodos para interagir com a conta
    void depositar(double valor);
    bool sacar(double valor); // Retorna 'true' se o saque for bem-sucedido
    void exibirDetalhes() const; // 'const' significa que o método não altera o objeto
    int getNumeroConta() const;
};

#endif // ACCOUNT_H