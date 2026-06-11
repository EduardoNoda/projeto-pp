#ifndef ALUNO_HPP
#define ALUNO_HPP

#include "pessoa.hpp"
#include <cstdint>
#include <string>
#include <vector>

using namespace std;

class Aluno : public Pessoa {
    uint32_t id;
    uint32_t pessoa_id;
    string codigo_do_aluno;
    vector<> cursos_matriculados;
public:

    Aluno() : {
        
    }

    ~Aluno() {}

};

#endif