#include "Point2D.h"
#include <cmath>

// Guarda las coordenadas recibidas; por defecto usa el origen.
Point2D::Point2D(double x, double y) : x(x), y(y) {}

// Calcula la distancia entre dos puntos con el teorema de Pitagoras.
double Point2D::distance(const Point2D &a, const Point2D &b) {
    return std::sqrt(std::pow(a.x - b.x, 2) + std::pow(a.y - b.y, 2));
}

// Comprueba que ambas coordenadas sean iguales.
bool Point2D::operator==(const Point2D &other) {
    return x == other.x && y == other.y;
}

// Reutiliza la igualdad para comprobar si los puntos son distintos.
bool Point2D::operator!=(const Point2D &other) {
    return !(*this == other);
}

// Permite mostrar el objeto con cout usando el operador <<.
std::ostream& operator<<(std::ostream &out, const Point2D &p) {
    return out << "(" << p.x << "," << p.y << ")";
}
