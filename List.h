// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef LIST_H
#define LIST_H

template <typename T>
// Interfaz de lista generica: las clases derivadas implementan sus metodos.
class List {
public:
    // Inserta un elemento en una posicion entre 0 y size.
    virtual void insert(int pos, T e) = 0;
    // Inserta al final de la lista.
    virtual void append(T e) = 0;
    // Inserta al principio de la lista.
    virtual void prepend(T e) = 0;
    // Elimina la posicion indicada, devuelve su dato y actualiza la lista.
    virtual T remove(int pos) = 0;
    // Consulta la posicion y rechaza indices fuera de la lista.
    virtual T get(int pos) = 0;
    // Devuelve la primera posicion del elemento, o -1 si no existe.
    virtual int search(T e) = 0;
    // Indica si la lista no tiene elementos.
    virtual bool empty() = 0;
    // Devuelve el numero de elementos almacenados.
    virtual int size() = 0;
    // Permite destruir una lista derivada desde un puntero List.
    virtual ~List() = default;
};

#endif
