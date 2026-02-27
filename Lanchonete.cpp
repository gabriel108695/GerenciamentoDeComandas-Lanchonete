#include "Lanchonete.hpp"
#include <iostream>
#include <iomanip>

Lanchonete::Lanchonete() : proximoNumero(1) {}

Lanchonete::~Lanchonete() {
    for (Comanda* c : comandas) {
        delete c;
    }
}

Comanda* Lanchonete::buscarComanda(int numero) {
    for (Comanda* c : comandas) {
        if (c->getNumero() == numero) {
            return c;
        }
    }
    return nullptr;
}

void Lanchonete::abrirComanda(const std::string& cliente) {
    Comanda* nova = new Comanda(proximoNumero++, cliente);
    comandas.push_back(nova);
    std::cout << "Comanda #" << nova->getNumero()
              << " aberta para o cliente: " << cliente << "\n";
}

void Lanchonete::fecharComanda(int numero) {
    Comanda* c = buscarComanda(numero);
    if (!c) {
        std::cout << "[ERRO] Comanda #" << numero << " nao encontrada.\n";
        return;
    }
    c->fechar();
    std::cout << "Total a pagar: R$ "
              << std::fixed << std::setprecision(2) << c->getTotal() << "\n";
}

void Lanchonete::adicionarItemNaComanda(int numero, const std::string& nomeItem,
                                         double preco, int qtd) {
    Comanda* c = buscarComanda(numero);
    if (!c) {
        std::cout << "[ERRO] Comanda #" << numero << " nao encontrada.\n";
        return;
    }
    Item item(nomeItem, preco, qtd);
    c->adicionarItem(item);
}

void Lanchonete::removerItemDaComanda(int numero, const std::string& nomeItem) {
    Comanda* c = buscarComanda(numero);
    if (!c) {
        std::cout << "[ERRO] Comanda #" << numero << " nao encontrada.\n";
        return;
    }
    c->removerItem(nomeItem);
}

void Lanchonete::exibirComanda(int numero) const {
    // buscarComanda não é const, então fazemos a busca manualmente aqui
    for (const Comanda* c : comandas) {
        if (c->getNumero() == numero) {
            c->exibir();
            return;
        }
    }
    std::cout << "[ERRO] Comanda #" << numero << " nao encontrada.\n";
}

void Lanchonete::listarComandas() const {
    std::cout << "\n===== LISTA DE COMANDAS =====\n";
    if (comandas.empty()) {
        std::cout << "  Nenhuma comanda registrada.\n";
        return;
    }
    for (const Comanda* c : comandas) {
        std::cout << "  #" << c->getNumero()
                  << " | " << std::left << std::setw(15) << c->getCliente()
                  << " | " << (c->isFechada() ? "FECHADA" : "ABERTA ")
                  << " | R$ " << std::fixed << std::setprecision(2) << c->getTotal()
                  << "\n";
    }
    std::cout << "=============================\n";
}

void Lanchonete::exibirRelatorio() const {
    double totalGeral = 0.0;
    int abertas = 0, fechadas = 0;

    for (const Comanda* c : comandas) {
        if (c->isFechada()) {
            totalGeral += c->getTotal();
            fechadas++;
        } else {
            abertas++;
        }
    }

    std::cout << "\n====== RELATORIO GERAL ======\n";
    std::cout << "  Comandas abertas:  " << abertas << "\n";
    std::cout << "  Comandas fechadas: " << fechadas << "\n";
    std::cout << "  Total arrecadado:  R$ "
              << std::fixed << std::setprecision(2) << totalGeral << "\n";
    std::cout << "=============================\n";
}