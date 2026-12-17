// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef LIST_LINKED_H
#define LIST_LINKED_H

#include <ostream>
#include <stdexcept>
#include "List.h"
#include "Node.h"

template <typename T>
// Lista generica formada por nodos enlazados.
class ListLinked : public List<T> {
private:
    // Primer nodo de la secuencia.
    Node<T>* first;
    // Numero de nodos de la lista.
    int n;

public:
    // Crea una lista vacia, sin primer nodo.
    ListLinked() : first(nullptr), n(0) {}

    // Recorre la lista y libera cada nodo.
    ~ListLinked() override {
        while (first != nullptr) {
            Node<T>* aux = first->next;
            delete first;
            first = aux;
        }
    }

    // Crea un nodo y ajusta los enlaces para insertarlo en la posicion indicada.
    void insert(int pos, T e) override {
        if (pos < 0 || pos > n) throw std::out_of_range("Posición inválida!");
        if (pos == 0) {
            first = new Node<T>(e, first);
        } else {
            Node<T>* aux = first;
            for (int i = 0; i < pos - 1; i++) aux = aux->next;
            // El nodo nuevo conserva el enlace que seguia al anterior.
            aux->next = new Node<T>(e, aux->next);
        }
        n++;
    }

    // Inserta al final de la lista.
    void append(T e) override { insert(n, e); }
    // Inserta al principio de la lista.
    void prepend(T e) override { insert(0, e); }

    // Elimina la posicion indicada, devuelve su dato y actualiza la lista.
    T remove(int pos) override {
        if (pos < 0 || pos >= n) throw std::out_of_range("Posición inválida!");
        Node<T>* aux = first;
        if (pos == 0) {
            first = first->next;
        } else {
            Node<T>* anterior = first;
            for (int i = 0; i < pos - 1; i++) anterior = anterior->next;
            aux = anterior->next;
            anterior->next = aux->next;
        }
        T e = aux->data;
        delete aux;
        n--;
        return e;
    }

    // Consulta la posicion y rechaza indices fuera de la lista.
    T get(int pos) override {
        if (pos < 0 || pos >= n) throw std::out_of_range("Posición inválida!");
        Node<T>* aux = first;
        for (int i = 0; i < pos; i++) aux = aux->next;
        return aux->data;
    }

    // Devuelve la primera posicion del elemento, o -1 si no existe.
    int search(T e) override {
        Node<T>* aux = first;
        for (int i = 0; i < n; i++) {
            if (aux->data == e) return i;
            aux = aux->next;
        }
        return -1;
    }

    // Indica si la lista no tiene elementos.
    bool empty() override { return n == 0; }
    // Devuelve el numero de elementos almacenados.
    int size() override { return n; }
    // Reutiliza el acceso con comprobacion de indices.
    T operator[](int pos) { return get(pos); }

    // Permite mostrar el objeto con cout usando el operador <<.
    friend std::ostream& operator<<(std::ostream& out, ListLinked<T>& list) {
        out << "List => [";
        if (!list.empty()) out << '\n';
        Node<T>* aux = list.first;
        while (aux != nullptr) {
            out << "  " << aux->data << '\n';
            aux = aux->next;
        }
        return out << "]";
    }
};

#endif
