#ifndef LISTLINKED_H
#define LISTLINKED_H

#include <ostream>
#include <stdexcept>
#include "List.h"
#include "Node.h"

template <typename T>
class ListLinked : public List<T> {
    private:
        Node<T>* first;   // primer nodo de la secuencia
        int n;            // número de elementos

    public:
        ListLinked() {
            first = nullptr;
            n = 0;
        }

        ~ListLinked() {
            while (first != nullptr) {
                Node<T>* aux = first->next;   // 1. guardo el siguiente
                delete first;                 // 2. borro el primero
                first = aux;                  // 3. avanzo
            }
        }

        void insert(int pos, T e) override {
            if (pos < 0 || pos > n) {
                throw std::out_of_range("Posición no válida");
            }
            if (pos == 0) {
                first = new Node<T>(e, first);
            } else {
                Node<T>* prev = first;
                for (int i = 0; i < pos - 1; i++) {   // ir al nodo anterior
                    prev = prev->next;
                }
                prev->next = new Node<T>(e, prev->next);
            }
            n++;
        }

        void append(T e) override {
            insert(n, e);
        }

        void prepend(T e) override {
            insert(0, e);
        }

        T remove(int pos) override {
            if (pos < 0 || pos > n - 1) {
                throw std::out_of_range("Posición no válida");
            }
            Node<T>* aux;
            if (pos == 0) {
                aux = first;
                first = first->next;
            } else {
                Node<T>* prev = first;
                for (int i = 0; i < pos - 1; i++) {   // ir al nodo anterior
                    prev = prev->next;
                }
                aux = prev->next;
                prev->next = aux->next;               // saltarse aux
            }
            T e = aux->data;
            delete aux;
            n--;
            return e;
        }

        T get(int pos) override {
            if (pos < 0 || pos > n - 1) {
                throw std::out_of_range("Posición no válida");
            }
            Node<T>* aux = first;
            for (int i = 0; i < pos; i++) {
                aux = aux->next;
            }
            return aux->data;
        }

        int search(T e) override {
            Node<T>* aux = first;
            int pos = 0;
            while (aux != nullptr) {
                if (aux->data == e) {
                    return pos;
                }
                aux = aux->next;
                pos++;
            }
            return -1;
        }

        bool empty() override {
            return n == 0;
        }

        int size() override {
            return n;
        }

        T operator[](int pos) {
            return get(pos);
        }

        friend std::ostream& operator<<(std::ostream &out, ListLinked<T> &list) {
            out << "List => [";
            Node<T>* aux = list.first;
            while (aux != nullptr) {
                out << std::endl << "  " << aux->data;
                aux = aux->next;
            }
            out << std::endl << "]";
            return out;
        }
};

#endif
