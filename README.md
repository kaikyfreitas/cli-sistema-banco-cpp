# Simulação de Sistema Bancário em C++

![C++](https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus)
![License](https://img.shields.io/badge/license-MIT-blue.svg)

Uma aplicação de linha de comando (CLI) que simula as operações básicas de um sistema bancário. Este projeto serve como uma introdução à **Programação Orientada a Objetos (OOP)** em C++ e à prática de organizar o código em múltiplos arquivos.

## ✨ Features

-   **Criação de Contas:** Permite criar novas contas com um nome de titular e um depósito inicial.
-   **Operações Bancárias:** Suporta operações de depósito, saque e consulta de saldo.
-   **Validação de Saldo:** Impede saques de valores maiores que o saldo disponível.
-   **Estrutura OOP:** Utiliza uma classe `Account` para encapsular os dados e o comportamento de uma conta bancária.
-   **Código Modular:** O projeto é dividido em um arquivo de cabeçalho (`.h`), um arquivo de implementação (`.cpp`) e o arquivo principal (`main.cpp`), seguindo as melhores práticas de C++.

## 📦 Pré-requisitos

É necessário um compilador C++, como o **g++**.

## ▶️ Como Compilar e Executar

Como o projeto está dividido em múltiplos arquivos, precisamos informar ao compilador todos os arquivos de implementação (`.cpp`) para que ele possa juntá-los (linkar) em um único executável.

1.  **Abra o terminal** na pasta raiz do projeto.

2.  **Compile todos os arquivos de implementação:**
    ```bash
    g++ main.cpp Account.cpp -o banco
    ```

3.  **Execute o programa compilado:**
    -   No Linux ou macOS: `./banco`
    -   No Windows (PowerShell): `.\banco.exe`

## ⚙️ Como Usar

Após executar o programa, um menu interativo será exibido.
1.  Use a opção `1` para criar contas. Anote os números das contas geradas.
2.  Use as opções `2`, `3` e `4` para interagir com as contas, fornecendo o número da conta quando solicitado.
3.  Use a opção `5` para sair do programa.