#pragma once
#include <iostream>

template<typename T>
class Tripla
{
private:
    Tripla<T>* Sig;
    Tripla<T>* Ant;
    T elemento;

public:

    Tripla() : Sig(nullptr), Ant(nullptr), elemento() {}


    Tripla(Tripla<T>* A, T elem, Tripla<T>* S)
        : Sig(S), Ant(A), elemento(elem) {
    }


    Tripla<T>* getSig() { return Sig; }
    void setSig(Tripla<T>* s) { Sig = s; }

    Tripla<T>* getAnt() { return Ant; }
    void setAnt(Tripla<T>* a) { Ant = a; }

    T getElemento() const { return elemento; }
    void setElemento(const T& e) { elemento = e; }
};



















