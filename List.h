#ifndef LIST_H
#define LIST_H

template <typename T>
class List {
    public:
        // Inserta e en la posición pos. Lanza std::out_of_range si pos no está en [0, size()]
        virtual void insert(int pos, T e) = 0;

        // Inserta e al final de la lista
        virtual void append(T e) = 0;

        // Inserta e al principio de la lista
        virtual void prepend(T e) = 0;

        // Elimina y devuelve el elemento de la posición pos. Lanza std::out_of_range si pos no está en [0, size()-1]
        virtual T remove(int pos) = 0;

        // Devuelve el elemento de la posición pos. Lanza std::out_of_range si pos no está en [0, size()-1]
        virtual T get(int pos) = 0;

        // Devuelve la posición de la primera aparición de e, o -1 si no está
        virtual int search(T e) = 0;

        // Indica si la lista está vacía
        virtual bool empty() = 0;

        // Devuelve el número de elementos
        virtual int size() = 0;

        // Destructor virtual
        virtual ~List() = default;
};

#endif
