#include <iostream>
#include "Node.h"

int main(){
    // Inserta las letras por el principio para formar P R A.
    Node<char>* first = new Node<char>('A');
    first = new Node<char>('R', first);
    first = new Node<char>('P', first);

    std::cout << "Secuencia: ";
    Node<char>* aux = first;
    // Recorre los enlaces hasta el final de la secuencia.
    while (aux != nullptr){
        std::cout << aux->data << " ";
        aux = aux->next;
    }
    std::cout << std::endl;
    // Libera los nodos creados con new.
    while (first != nullptr) {
        Node<char>* aux = first;
        first = first->next;
        delete aux;
    }
}
