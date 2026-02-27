#pragma once
#include <string>
#include <vector>
#include "Item.hpp"

class Comanda {
private:
    int numero;
    std::string cliente;
    std::vector<Item> itens;
    bool fechada;

public:
    Comanda(int numero, const std::string& cliente);

    int getNumero() const;
    const std::string& getCliente() const;
    bool isFechada() const;
    double getTotal() const;
    const std::vector<Item>& getItens() const;

    void adicionarItem(const Item& item);
    bool removerItem(const std::string& nomeItem);
    void fechar();
    void exibir() const;
};