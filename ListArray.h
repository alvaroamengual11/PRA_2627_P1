// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef LIST_ARRAY_H
#define LIST_ARRAY_H

#include <ostream>
#include <stdexcept>
#include "List.h"

template <typename T>
// Lista generica guardada en un array que cambia de capacidad.
class ListArray : public List<T> {
private:
    // Array donde se guardan los elementos.
    T* arr;
    // Capacidad reservada: puede ser mayor que el numero de elementos.
    int max;
    // Numero de posiciones ocupadas.
    int n;
    // Capacidad minima del array.
    static const int MINSIZE = 2;

    // Reserva otro array, copia los elementos y libera el anterior.
    void resize(int new_size) {
        T* nuevo = new T[new_size];
        for (int i = 0; i < n; i++) nuevo[i] = arr[i];
        delete[] arr;
        arr = nuevo;
        max = new_size;
    }

public:
    // Crea una lista vacia con la capacidad minima reservada.
    ListArray() : arr(new T[MINSIZE]), max(MINSIZE), n(0) {}

    // Libera el array reservado.
    ~ListArray() override { delete[] arr; }

    // Abre espacio en el array y amplia la capacidad si se llena.
    void insert(int pos, T e) override {
        if (pos < 0 || pos > n) throw std::out_of_range("Posición inválida!");
        if (n == max) resize(max * 2);
        for (int i = n; i > pos; i--) arr[i] = arr[i - 1];
        arr[pos] = e;
        n++;
    }

    // Inserta al final de la lista.
    void append(T e) override { insert(n, e); }
    // Inserta al principio de la lista.
    void prepend(T e) override { insert(0, e); }

    // Elimina la posicion indicada, devuelve su dato y actualiza la lista.
    T remove(int pos) override {
        T e = get(pos);
        for (int i = pos; i < n - 1; i++) arr[i] = arr[i + 1];
        n--;
        // Reduce la reserva cuando quedan pocos elementos.
        if (max > MINSIZE && n <= max / 4) resize(max / 2);
        return e;
    }

    // Consulta la posicion y rechaza indices fuera de la lista.
    T get(int pos) override {
        if (pos < 0 || pos >= n) throw std::out_of_range("Posición inválida!");
        return arr[pos];
    }

    // Devuelve la primera posicion del elemento, o -1 si no existe.
    int search(T e) override {
        for (int i = 0; i < n; i++) {
            if (arr[i] == e) return i;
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
    friend std::ostream& operator<<(std::ostream& out, ListArray<T>& list) {
        out << "List => [";
        if (!list.empty()) out << '\n';
        for (int i = 0; i < list.n; i++) out << "  " << list.arr[i] << '\n';
        return out << "]";
    }
};

#endif
