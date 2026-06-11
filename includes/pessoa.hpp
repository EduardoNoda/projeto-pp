#ifndef PESSOA_HPP
#define PESSOA_HPP

#include <cctype>
#include <cstdint>
#include <stdexcept>
#include <string>

using namespace std;

class Pessoa {
    static uint32_t next_id;
    uint32_t id;
    string nome;
    string senha;

public:

    Pessoa(const string& nome = "", const string& senha = "") 
    : id(next_id++), nome(nome), senha(senha) {
        bool temLetra = false;
        bool temNum = false;
        for (const auto& letra : senha) {
            if (isdigit(letra)) temNum = true;
            else if (isalpha(letra)) temLetra = true;
        }
        if (!temNum || !temLetra) throw invalid_argument("Senha nao tem pelo menos uma letra ou pelo menos um numero.");
    }

    uint32_t getId() const { return id; }

    virtual void exibirPerfil() = 0;

    virtual ~Pessoa();
};

#endif