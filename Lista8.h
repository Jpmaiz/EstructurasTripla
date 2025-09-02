#pragma once
#include <iostream>
#include "Tripla.h"   

template<typename T>
class lista8
{
private:
    Tripla<T>* primer;

    Tripla<T>* ultimo;

public:

    lista8() : primer(nullptr), ultimo(nullptr) {}



    bool empty() const { return primer == nullptr; }







    void insertar_principio(const T& el) {
        if (primer == nullptr) {

            primer = new Tripla<T>(nullptr, el, nullptr);
            ultimo = primer;
        }
        else {

            primer = new Tripla<T>(nullptr, el, primer);
            primer->getSig()->setAnt(primer);
        }
    }

    void insertar_final(const T& el) {
        if (ultimo == nullptr) {

            ultimo = new Tripla<T>(nullptr, el, nullptr);
            primer = ultimo;
        }
        else {

            ultimo = new Tripla<T>(ultimo, el, nullptr);
            ultimo->getAnt()->setSig(ultimo);
        }
    }


    void eliminar_principio() {
        if (primer == nullptr) {

            return;
        }

        Tripla<T>* borrar = primer;
        primer = primer->getSig();

        if (primer != nullptr) {
            primer->setAnt(nullptr);
        }
        else {
            ultimo = nullptr;
        }

        delete borrar;
    }


    void eliminar_final() {
        if (ultimo == nullptr) {

            return;
        }

        Tripla<T>* borrar = ultimo;
        ultimo = ultimo->getAnt();

        if (ultimo != nullptr) {
            ultimo->setSig(nullptr);
        }
        else {
            primer = nullptr;
        }

        delete borrar;
    }


    void mostrar_final() const {
        if (ultimo == nullptr) {
            std::cout << "La lista esta vacia." << std::endl;
        }
        else {
            std::cout << "ultimo elemento: " << ultimo->getElemento() << std::endl;
        }
    }



    void mostrar_lista() const {
        if (primer == nullptr) {
            std::cout << "La lista esta vacia." << std::endl;
            return;
        }

        Tripla<T>* aux = primer;
        std::cout << "Lista: ";
        while (aux != nullptr) {
            std::cout << aux->getElemento() << " ";
            aux = aux->getSig();
        }
        std::cout << std::endl;
    }

    Tripla<T>* buscar(const T& el) const {
        Tripla<T>* aux = primer;
        while (aux != nullptr) {
            if (aux->getElemento() == el) {
                return aux;
            }
            aux = aux->getSig();
        }
        return nullptr;
    }

    bool buscarR(const T& el) const;
    bool buscarR(const T& el, Tripla<T>* p) const;


    bool eliminarDado(const T elemento) ;

};

template<typename T>
inline bool lista8<T>::buscarR(const T& el) const
{
    return buscarR(el, primer);
}

template<typename T>
inline bool lista8<T>::buscarR(const T& el, Tripla<T>* p) const
{
    bool resp;
    if (p == nullptr) {
        resp = false;
    }
    else {
        if (el == p->getElemento()) {
            resp = true;
        }
        else {
            resp = buscarR(el, p->getSig());
        }
    }
    return resp;
}





template <typename T>
bool lista8<T>::eliminarDado(const T elemento)
{
    bool resp = true;
    if (primer == nullptr)
    {
        resp = false;
    }
    else
    {
        if (primer == ultimo)
        {
            if (elemento == primer->getElemento())
            {
                delete primer;
                primer = ultimo;
                ultimo = nullptr;
            }
            else
            {
                resp = false;
            }
        }
        else
        {
            Tripla <T>* aux = primer;
            while (aux != ultimo && aux->getElemento() != elemento)
            {
                aux = aux->getSig();
            }
            if (aux->getElemento() == elemento)
            {
               
                if (aux == primer) {
                    eliminar_principio();  
                }
                
                else if (aux == ultimo) {
                    eliminar_final();       
                }
                
                else {
                    Tripla<T>* izq = aux->getAnt();
                    Tripla<T>* der = aux->getSig();

                    izq->setSig(der);
                    der->setAnt(izq);

                    delete aux;
                    return true;
                }
            }

        }
    }
}