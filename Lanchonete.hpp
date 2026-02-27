#pragma once
#include <vector>
#include "Comanda.hpp"

class Lanchonete {
private:
    std::vector<Comanda*> comandas;
    int proximoNumero;

    Comanda* buscarComanda(int numero);

public:
    Lanchonete();
    ~Lanchonete();

    void abrirComanda(const std::string& cliente);
    void fecharComanda(int numero);
    void adicionarItemNaComanda(int numero, const std::string& nomeItem, double preco, int qtd);
    void removerItemDaComanda(int numero, const std::string& nomeItem);
    void exibirComanda(int numero) const;
    void listarComandas() const;
    void exibirRelatorio() const;
};