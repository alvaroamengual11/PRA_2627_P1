#include "Rectangle.h"
#include <iostream>
#include <stdexcept>

// Crea los vertices por defecto.
Rectangle::Rectangle() : Shape() {
    vs = new Point2D[N_VERTICES]{
        Point2D(-1, 0.5), Point2D(1, 0.5),
        Point2D(1, -0.5), Point2D(-1, -0.5)
    };
}

// Comprueba los vertices y guarda una copia propia.
Rectangle::Rectangle(std::string color, Point2D* vertices) : Shape(color) {
    if (!check(vertices)) {
        throw std::invalid_argument("Provided vertices do not build a valid rectangle!");
    }
    vs = new Point2D[N_VERTICES];
    for (int i = 0; i < N_VERTICES; i++) {
        vs[i] = vertices[i];
    }
}

// Crea una copia con memoria propia para sus vertices.
Rectangle::Rectangle(const Rectangle &r) : Shape(r.color) {
    vs = new Point2D[N_VERTICES];
    for (int i = 0; i < N_VERTICES; i++) {
        vs[i] = r.vs[i];
    }
}

// Libera el array de vertices.
Rectangle::~Rectangle() {
    delete[] vs;
}

// Devuelve un vertice y comprueba que su indice sea valido.
Point2D Rectangle::get_vertex(int ind) const {
    if (ind < 0 || ind >= N_VERTICES) {
        throw std::out_of_range("Invalid vertex index!");
    }
    return vs[ind];
}

// Reutiliza el acceso con comprobacion de indices.
Point2D Rectangle::operator[](int ind) const {
    return get_vertex(ind);
}

// Comprueba que los lados opuestos tienen la misma longitud.
bool Rectangle::check(Point2D* vertices) {
    return Point2D::distance(vertices[0], vertices[1])
               == Point2D::distance(vertices[2], vertices[3])
        && Point2D::distance(vertices[1], vertices[2])
               == Point2D::distance(vertices[3], vertices[0]);
}

// Valida los nuevos vertices antes de sustituir los actuales.
void Rectangle::set_vertices(Point2D* vertices) {
    if (!check(vertices)) {
        throw std::invalid_argument("Provided vertices do not build a valid rectangle!");
    }
    for (int i = 0; i < N_VERTICES; i++) {
        vs[i] = vertices[i];
    }
}

// Copia color y vertices sin compartir la memoria con el otro rectangulo.
Rectangle& Rectangle::operator=(const Rectangle &r) {
    if (this != &r) {
        color = r.color;
        for (int i = 0; i < N_VERTICES; i++) {
            vs[i] = r.vs[i];
        }
    }
    return *this;
}

// Calcula el area multiplicando dos lados consecutivos.
double Rectangle::area() const {
    return Point2D::distance(vs[0], vs[1]) * Point2D::distance(vs[1], vs[2]);
}

// Suma las longitudes de los cuatro lados.
double Rectangle::perimeter() const {
    return 2 * (Point2D::distance(vs[0], vs[1]) + Point2D::distance(vs[1], vs[2]));
}

// Suma el desplazamiento a cada uno de los vertices.
void Rectangle::translate(double incX, double incY) {
    for (int i = 0; i < N_VERTICES; i++) {
        vs[i].x += incX;
        vs[i].y += incY;
    }
}

// Reutiliza el operador << para mostrar la figura.
void Rectangle::print() {
    std::cout << *this << std::endl;
}

// Permite mostrar el objeto con cout usando el operador <<.
std::ostream& operator<<(std::ostream &out, const Rectangle &r) {
    out << "[Rectangle: color = " << r.color;
    for (int i = 0; i < Rectangle::N_VERTICES; i++) {
        out << "; v" << i << " = " << r.vs[i];
    }
    return out << "]";
}
