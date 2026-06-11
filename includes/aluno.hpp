#ifndef ALUNO_HPP
#define ALUNO_HPP

#include "curso.hpp"
#include "pessoa.hpp"
#include <cstdint>
#include <string>
#include <vector>

using namespace std;

class Aluno : public Pessoa {
    static uint32_t next_id;
    uint32_t id;
    string codigo_do_aluno;
    vector<Curso> cursos_matriculados;
public:

    Aluno(const string& codigo_do_aluno) : id(next_id++), codigo_do_aluno("AUL_" + to_string(getId())) {}

    bool isMatriculado(const Curso& curso);
    void exibirPerfil() override;

    ~Aluno() {}

};

#endif