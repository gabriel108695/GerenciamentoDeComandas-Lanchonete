#include <iostream>
#include <string>
#include <limits>
#include "Lanchonete.hpp"

void limparBuffer() {
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void exibirMenu() {
    std::cout << "\n====== LANCHONETE - SISTEMA DE COMANDAS ======\n";
    std::cout << "  1. Abrir nova comanda\n";
    std::cout << "  2. Adicionar item a comanda\n";
    std::cout << "  3. Remover item da comanda\n";
    std::cout << "  4. Exibir comanda\n";
    std::cout << "  5. Fechar comanda\n";
    std::cout << "  6. Listar todas as comandas\n";
    std::cout << "  7. Relatorio geral\n";
    std::cout << "  0. Sair\n";
    std::cout << "==============================================\n";
    std::cout << "Opcao: ";
}

int main() {
    Lanchonete lanchonete;
    int opcao;

    // Dados de exemplo para demonstração
    std::cout << "\n[INFO] Carregando dados de demonstracao...\n";
    lanchonete.abrirComanda("Maria");
    lanchonete.adicionarItemNaComanda(1, "X-Burguer", 18.50, 2);
    lanchonete.adicionarItemNaComanda(1, "Suco de Laranja", 7.00, 1);

    lanchonete.abrirComanda("Joao");
    lanchonete.adicionarItemNaComanda(2, "Frango Grelhado", 22.90, 1);
    lanchonete.adicionarItemNaComanda(2, "Refrigerante", 6.00, 2);
    lanchonete.adicionarItemNaComanda(2, "Pudim", 8.00, 1);

    do {
        exibirMenu();
        std::cin >> opcao;
        limparBuffer();

        switch (opcao) {
            case 1: {
                std::string nome;
                std::cout << "Nome do cliente: ";
                std::getline(std::cin, nome);
                lanchonete.abrirComanda(nome);
                break;
            }
            case 2: {
                int num, qtd;
                double preco;
                std::string nomeItem;
                std::cout << "Numero da comanda: ";
                std::cin >> num;
                limparBuffer();
                std::cout << "Nome do item: ";
                std::getline(std::cin, nomeItem);
                std::cout << "Preco unitario: ";
                std::cin >> preco;
                std::cout << "Quantidade: ";
                std::cin >> qtd;
                limparBuffer();
                lanchonete.adicionarItemNaComanda(num, nomeItem, preco, qtd);
                break;
            }
            case 3: {
                int num;
                std::string nomeItem;
                std::cout << "Numero da comanda: ";
                std::cin >> num;
                limparBuffer();
                std::cout << "Nome do item a remover: ";
                std::getline(std::cin, nomeItem);
                lanchonete.removerItemDaComanda(num, nomeItem);
                break;
            }
            case 4: {
                int num;
                std::cout << "Numero da comanda: ";
                std::cin >> num;
                limparBuffer();
                lanchonete.exibirComanda(num);
                break;
            }
            case 5: {
                int num;
                std::cout << "Numero da comanda: ";
                std::cin >> num;
                limparBuffer();
                lanchonete.fecharComanda(num);
                break;
            }
            case 6:
                lanchonete.listarComandas();
                break;
            case 7:
                lanchonete.exibirRelatorio();
                break;
            case 0:
                std::cout << "\nEncerrando sistema. Ate logo!\n";
                break;
            default:
                std::cout << "[ERRO] Opcao invalida.\n";
        }

    } while (opcao != 0);

    return 0;
}