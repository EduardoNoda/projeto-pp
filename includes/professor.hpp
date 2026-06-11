#ifndef PROFESSOR_HPP
#define PROFESSOR_HPP

#include "aluno.hpp"
#include "curso.hpp"
#include "pessoa.hpp"
#include <cstdint>
#include <string>
#include <vector>
class Professor : public Pessoa {
    static uint32_t next_id;
    uint32_t id;
    string codigo_do_professor;
    vector<Curso> materias_ministradas;

public:
    Professor();
    
    uint32_t getId() const;
    Aluno cadastrar_aluno() const;
    void exibirPerfil() override;
    
    ~Professor();

};

#endif