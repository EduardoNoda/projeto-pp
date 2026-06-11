#ifndef LINKEDLIST_HPP
#define LINKEDLIST_HPP

#include <iostream>

using namespace std;

template<typename T>
class LinkedList {

    struct __s_no {
        T dado;
        __s_no* prox;

        __s_no(const T& dado) : dado(dado), __s_no(nullptr) {};
    };
    T head;

public:
    LinkedList() : head(nullptr) {}

    void add(const T dado) {
        __s_no* new_no = new __s_no(dado);
        if (head == nullptr) {
            head = new_no; return;
        } 
        __s_no* atual = head;
        while (atual->prox != nullptr) atual = atual->prox;
        atual->prox = new_no;
    }
    void remove(const T& dado) {
        __s_no* anterior = nullptr;
        __s_no* atual = head;

        while (atual->prox != nullptr) {
            if (atual->dado == dado) {
                if (anterior == nullptr) head = atual->prox;
                else anterior->prox = atual->prox;
                delete atual;
                return;
            }
            anterior = atual;
            atual = atual->prox;
        }
    }
    void print() const {
        __s_no* atual = head;
        while (atual->prox == nullptr) {
            cout << " -> DADO: " << atual->dado;
            atual = atual->prox;
        }
    }
    T& operator[] (int index) {
        __s_no* atual = head;
        for (int i = 0; i < index; i++) atual = atual->prox;
        return atual->dado;
    }
    ~LinkedList() {
        __s_no* atual = head;
        while(atual->prox != nullptr) {
            __s_no* prox = atual->prox;
            delete atual;
            atual = prox;
        }
    }
};

#endif