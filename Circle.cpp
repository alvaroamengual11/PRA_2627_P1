#include "Circle.h"
#include <cmath>
#include <iostream>
#include <stdexcept>

// Crea el circulo; por defecto tiene centro (0,0) y radio 1.
Circle::Circle() : Shape(), center(0, 0), radius(1) {}

// Inicializa el color, el centro y un radio valido.
Circle::Circle(std::string color, Point2D center, double radius)
    : Shape(color), center(center) {
    set_radius(radius);
}

// Devuelve el centro del circulo.
Point2D Circle::get_center() const {
    return center;
}

// Cambia el centro del circulo.
void Circle::set_center(Point2D p) {
    center = p;
}

// Devuelve el radio.
double Circle::get_radius() const {
    return radius;
}

// Cambia el radio y rechaza los valores negativos.
void Circle::set_radius(double r) {
    if (r < 0) {
        throw std::invalid_argument("Radius cannot be negative!");
    }
    radius = r;
}

// Calcula pi por radio al cuadrado.
double Circle::area() const {
    return 3.141592 * std::pow(radius, 2);
}

// Calcula dos por pi por radio.
double Circle::perimeter() const {
    return 2 * 3.141592 * radius;
}

// Suma el desplazamiento a las coordenadas del centro.
void Circle::translate(double incX, double incY) {
    center.x += incX;
    center.y += incY;
}

// Reutiliza el operador << para mostrar la figura.
void Circle::print() {
    std::cout << *this << std::endl;
}

// Permite mostrar el objeto con cout usando el operador <<.
std::ostream& operator<<(std::ostream &out, const Circle &c) {
    return out << "[Circle: color = " << c.color << "; center = "
               << c.center << "; radius = " << c.radius << "]";
}
