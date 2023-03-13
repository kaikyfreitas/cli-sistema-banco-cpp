#include "Account.h" // Inclui a definição da classe
#include <iostream>
#include <iomanip> // Para formatar a saída (casas decimais)

// Implementação do construtor
Account::Account(int num, std::string nome, double saldoInicial) {
    numeroConta = num;
    nomeTitular = nome;
    saldo = saldoInicial;
}

// Implementação do método depositar
void Account::depositar(double valor) {
    if (valor > 0) {
        saldo += valor;
        std::cout << "Deposito realizado com sucesso." << std::endl;
    } else {
        std::cout << "Valor de deposito invalido." << std::endl;
    }
}

// Implementação do método sacar
bool Account::sacar(double valor) {
    if (valor > 0 && valor <= saldo) {
        saldo -= valor;
        std::cout << "Saque realizado com sucesso." << std::endl;
        return true;
    } else if (valor > saldo) {
        std::cout << "Saldo insuficiente." << std::endl;
        return false;
    } else {
        std::cout << "Valor de saque invalido." << std::endl;
        return false;
    }
}

// Implementação do método para exibir detalhes
void Account::exibirDetalhes() const {
    std::cout << "------------------------" << std::endl;
    std::cout << "Conta: " << numeroConta << std::endl;
    std::cout << "Titular: " << nomeTitular << std::endl;
    // std::fixed e std::setprecision(2) garantem que o saldo seja exibido com 2 casas decimais
    std::cout << "Saldo: R$ " << std::fixed << std::setprecision(2) << saldo << std::endl;
    std::cout << "------------------------" << std::endl;
}

// Implementação para obter o número da conta
int Account::getNumeroConta() const {
    return numeroConta;
}