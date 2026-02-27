#pragma once
#include <string>

class Item {
private:
    std::string nome;
    double preco;
    int quantidade;

public:
    Item(const std::string& nome, double preco, int quantidade);

    const std::string& getNome() const;
    double getPreco() const;
    int getQuantidade() const;
    double getSubtotal() const;

    void setQuantidade(int quantidade);
};