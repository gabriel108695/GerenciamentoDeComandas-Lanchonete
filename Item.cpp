#include "Item.hpp"

Item::Item(const std::string& nome, double preco, int quantidade)
    : nome(nome), preco(preco), quantidade(quantidade) {}

const std::string& Item::getNome() const {
    return nome;
}

double Item::getPreco() const {
    return preco;
}

int Item::getQuantidade() const {
    return quantidade;
}

double Item::getSubtotal() const {
    return preco * quantidade;
}

void Item::setQuantidade(int quantidade) {
    this->quantidade = quantidade;
}