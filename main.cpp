#include <iostream>
#include <vector>
#include <string>
#include "Account.h" // Inclui nossa classe de conta

void exibirMenu() {
    std::cout << "\n--- Sistema Bancario ---" << std::endl;
    std::cout << "1. Criar nova conta" << std::endl;
    std::cout << "2. Exibir detalhes da conta" << std::endl;
    std::cout << "3. Depositar" << std::endl;
    std::cout << "4. Sacar" << std::endl;
    std::cout << "5. Sair" << std::endl;
    std::cout << "Escolha uma opcao: ";
}

int main() {
    std::vector<Account> contas; // Um vetor para armazenar todas as contas
    int proximoNumeroConta = 1001;
    int escolha;

    do {
        exibirMenu();
        std::cin >> escolha;

        // Limpa o buffer de entrada para evitar problemas com std::getline
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch (escolha) {
            case 1: { // Criar conta
                std::string nome;
                double saldoInicial;
                std::cout << "Digite o nome do titular: ";
                std::getline(std::cin, nome);
                std::cout << "Digite o deposito inicial: ";
                std::cin >> saldoInicial;

                contas.emplace_back(proximoNumeroConta, nome, saldoInicial);
                std::cout << "Conta criada com sucesso! Numero da conta: " << proximoNumeroConta << std::endl;
                proximoNumeroConta++;
                break;
            }
            case 2: // Exibir detalhes
            case 3: // Depositar
            case 4: { // Sacar
                int numConta;
                std::cout << "Digite o numero da conta: ";
                std::cin >> numConta;

                Account* conta = nullptr;
                for (auto& c : contas) {
                    if (c.getNumeroConta() == numConta) {
                        conta = &c;
                        break;
                    }
                }

                if (conta) {
                    if (escolha == 2) {
                        conta->exibirDetalhes();
                    } else if (escolha == 3) {
                        double valor;
                        std::cout << "Digite o valor para depositar: ";
                        std::cin >> valor;
                        conta->depositar(valor);
                    } else { // escolha == 4
                        double valor;
                        std::cout << "Digite o valor para sacar: ";
                        std::cin >> valor;
                        conta->sacar(valor);
                    }
                } else {
                    std::cout << "Conta nao encontrada." << std::endl;
                }
                break;
            }
            case 5:
                std::cout << "Encerrando o sistema..." << std::endl;
                break;
            default:
                std::cout << "Opcao invalida. Tente novamente." << std::endl;
        }
    } while (escolha != 5);

    return 0;
}