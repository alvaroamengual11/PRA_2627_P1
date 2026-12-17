// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef NODE_H
#define NODE_H

#include <ostream>

template <typename T>
// Nodo que guarda un dato y el enlace al nodo siguiente.
class Node {
public:
    // Dato almacenado.
    T data;
    // Siguiente nodo; nullptr marca el final.
    Node<T>* next;

    // Guarda el dato y el enlace al siguiente nodo.
    Node(T data, Node<T>* next = nullptr) : data(data), next(next) {}

    // Permite mostrar el objeto con cout usando el operador <<.
    friend std::ostream& operator<<(std::ostream& out, const Node<T>& node) {
        return out << node.data;
    }
};

#endif
