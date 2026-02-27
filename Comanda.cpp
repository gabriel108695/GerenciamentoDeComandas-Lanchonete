#include "Comanda.hpp"
#include <iostream>
#include <iomanip>

Comanda::Comanda(int numero, const std::string& cliente)
    : numero(numero), cliente(cliente), fechada(false) {}

int Comanda::getNumero() const {
    return numero;
}

const std::string& Comanda::getCliente() const {
    return cliente;
}

bool Comanda::isFechada() const {
    return fechada;
}

double Comanda::getTotal() const {
    double total = 0.0;
    for (const Item& item : itens) {
        total += item.getSubtotal();
    }
    return total;
}

const std::vector<Item>& Comanda::getItens() const {
    return itens;
}

void Comanda::adicionarItem(const Item& item) {
    if (fechada) {
        std::cout << "[ERRO] Comanda #" << numero << " ja esta fechada!\n";
        return;
    }
    // Se o item já existe, incrementa a quantidade
    for (Item& i : itens) {
        if (i.getNome() == item.getNome()) {
            i.setQuantidade(i.getQuantidade() + item.getQuantidade());
            std::cout << "Quantidade de '" << item.getNome() << "' atualizada.\n";
            return;
        }
    }
    itens.push_back(item);
    std::cout << "Item '" << item.getNome() << "' adicionado.\n";
}

bool Comanda::removerItem(const std::string& nomeItem) {
    if (fechada) {
        std::cout << "[ERRO] Comanda #" << numero << " ja esta fechada!\n";
        return false;
    }
    for (auto it = itens.begin(); it != itens.end(); ++it) {
        if (it->getNome() == nomeItem) {
            itens.erase(it);
            std::cout << "Item '" << nomeItem << "' removido.\n";
            return true;
        }
    }
    std::cout << "[ERRO] Item '" << nomeItem << "' nao encontrado.\n";
    return false;
}

void Comanda::fechar() {
    if (fechada) {
        std::cout << "[AVISO] Comanda #" << numero << " ja estava fechada.\n";
        return;
    }
    fechada = true;
    std::cout << "Comanda #" << numero << " fechada com sucesso!\n";
}

void Comanda::exibir() const {
    std::cout << "\n========================================\n";
    std::cout << "  COMANDA #" << numero << " | Cliente: " << cliente << "\n";
    std::cout << "  Status: " << (fechada ? "FECHADA" : "ABERTA") << "\n";
    std::cout << "----------------------------------------\n";
    std::cout << std::left << std::setw(20) << "Item"
              << std::right << std::setw(5) << "Qtd"
              << std::setw(10) << "Unit.(R$)"
              << std::setw(10) << "Sub.(R$)" << "\n";
    std::cout << "----------------------------------------\n";

    if (itens.empty()) {
        std::cout << "  (nenhum item)\n";
    } else {
        for (const Item& item : itens) {
            std::cout << std::left << std::setw(20) << item.getNome()
                      << std::right << std::setw(5) << item.getQuantidade()
                      << std::setw(10) << std::fixed << std::setprecision(2) << item.getPreco()
                      << std::setw(10) << item.getSubtotal() << "\n";
        }
    }
    std::cout << "----------------------------------------\n";
    std::cout << "  TOTAL: R$ " << std::fixed << std::setprecision(2) << getTotal() << "\n";
    std::cout << "========================================\n";
}