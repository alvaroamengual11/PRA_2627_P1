// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef DRAWING_H
#define DRAWING_H

#include "List.h"
#include "Shape.h"

// Gestiona las figuras del dibujo y se encarga de liberarlas.
class Drawing {
private:
    // Interfaz de lista que almacena los punteros a las figuras.
    List<Shape*>* shapes;

public:
    // Crea la lista de figuras usando la implementacion con array.
    Drawing();
    // Borra las figuras y luego la lista que las contiene.
    ~Drawing();
    // Coloca la figura al principio: aparecera al frente del dibujo.
    void add_front(Shape* shape);
    // Coloca la figura al final: aparecera al fondo del dibujo.
    void add_back(Shape* shape);
    // Pide a cada figura que se imprima usando su metodo virtual print.
    void print_all();
    // Suma las areas de las figuras que son circulos.
    double get_area_all_circles();
    // Desplaza solamente las figuras que son cuadrados.
    void move_squares(double incX, double incY);
};

#endif
