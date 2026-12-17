#include "Shape.h"
#include <stdexcept>

// Inicializa el color; por defecto es rojo.
Shape::Shape() : color("red") {}

// Inicializa el color; por defecto es rojo.
Shape::Shape(std::string color) {
    set_color(color);
}

// Consulta el color sin modificar la figura.
std::string Shape::get_color() const {
    return color;
}

// Acepta solo los colores red, green y blue.
void Shape::set_color(std::string c) {
    if (c != "red" && c != "green" && c != "blue") {
        throw std::invalid_argument("Invalid color!");
    }
    color = c;
}
