#ifndef DIRETOR_HPP
#define DIRETOR_HPP

#include "pessoa.hpp"
#include "professor.hpp"
#include "curso.hpp"
#include <cstdint>

using namespace std;

class Diretor : public Pessoa {
    static uint32_t next_id;
    uint32_t id;
    Curso* curso_responsavel;
public:
    Diretor();

    
    void adicionar_professor_a_materia(const Professor& professor);
    void exibirPerfil() override;

    ~Diretor();
};

#endif