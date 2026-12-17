#include "Drawing.h"
#include "ListArray.h"
#include "Circle.h"
#include "Square.h"
#include <cstdio>

// Crea la lista de figuras usando la implementacion con array.
Drawing::Drawing() {
    shapes = new ListArray<Shape*>;
}

// Borra las figuras y luego la lista que las contiene.
Drawing::~Drawing() {
    for (int i = 0; i < shapes->size(); i++) {
        delete shapes->get(i);
    }
    delete shapes;
}

// Coloca la figura al principio: aparecera al frente del dibujo.
void Drawing::add_front(Shape* shape) {
    shapes->prepend(shape);
}

// Coloca la figura al final: aparecera al fondo del dibujo.
void Drawing::add_back(Shape* shape) {
    shapes->append(shape);
}

// Pide a cada figura que se imprima usando su metodo virtual print.
void Drawing::print_all() {
    std::puts("Drawing contents:");
    for (int i = 0; i < shapes->size(); i++) {
        shapes->get(i)->print();
    }
}

// Suma las areas de las figuras que son circulos.
double Drawing::get_area_all_circles() {
    double total = 0;
    for (int i = 0; i < shapes->size(); i++) {
        // dynamic_cast devuelve nullptr si la figura no es un circulo.
        Circle* circle = dynamic_cast<Circle*>(shapes->get(i));
        if (circle != nullptr) {
            total += circle->area();
        }
    }
    return total;
}

// Desplaza solamente las figuras que son cuadrados.
void Drawing::move_squares(double incX, double incY) {
    for (int i = 0; i < shapes->size(); i++) {
        Square* square = dynamic_cast<Square*>(shapes->get(i));
        if (square != nullptr) {
            square->translate(incX, incY);
        }
    }
}
