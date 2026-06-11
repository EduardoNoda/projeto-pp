#ifndef CURSO_HPP
#define CURSO_HPP

#include <cstdint>
#include <string>

using namespace std;

class Curso {
    uint32_t id;
    string nome_do_curso;
public:
    Curso(uint32_t id, const string& nome_do_curso) 
    : id(id), nome_do_curso(nome_do_curso) {}
    uint32_t getId() const;
    void exibirProfessores() const; //tem que ve isso aqui
    string getNomeDoCurso() const;
};

#endif