#include "Square.h"
#include <iostream>
#include <stdexcept>

// Crea el cuadrado por defecto.
Square::Square() : Rectangle() {
    Point2D vertices[N_VERTICES] = {
        Point2D(-1, 1), Point2D(1, 1), Point2D(1, -1), Point2D(-1, -1)
    };
    set_vertices(vertices);
}

// Inicializa el rectangulo base y comprueba que los cuatro lados sean iguales.
Square::Square(std::string color, Point2D* vertices) : Rectangle(color, vertices) {
    if (!check(vertices)) {
        throw std::invalid_argument("Provided vertices do not build a valid square!");
    }
}

// Comprueba que los cuatro lados tienen la misma longitud.
bool Square::check(Point2D* vertices) {
    double side = Point2D::distance(vertices[0], vertices[1]);
    return side == Point2D::distance(vertices[1], vertices[2])
        && side == Point2D::distance(vertices[2], vertices[3])
        && side == Point2D::distance(vertices[3], vertices[0]);
}

// Valida los nuevos vertices antes de sustituir los actuales.
void Square::set_vertices(Point2D* vertices) {
    if (!check(vertices)) {
        throw std::invalid_argument("Provided vertices do not build a valid square!");
    }
    Rectangle::set_vertices(vertices);
}

// Reutiliza el operador << para mostrar la figura.
void Square::print() {
    std::cout << *this << std::endl;
}

// Permite mostrar el objeto con cout usando el operador <<.
std::ostream& operator<<(std::ostream &out, const Square &square) {
    out << "[Square: color = " << square.color;
    for (int i = 0; i < Square::N_VERTICES; i++) {
        out << "; v" << i << " = " << square.vs[i];
    }
    return out << "]";
}
