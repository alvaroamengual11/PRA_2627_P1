// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef SHAPE_H
#define SHAPE_H

#include <string>
#include "Point2D.h"

// Interfaz comun de las figuras; no se puede crear una Shape directamente.
class Shape {
protected:
    // Color compartido por todas las figuras derivadas.
    std::string color;

public:
    // Inicializa el color; por defecto es rojo.
    Shape();
    // Inicializa el color; por defecto es rojo.
    Shape(std::string color);
    // Permite destruir una figura mediante un puntero Shape.
    virtual ~Shape() = default;
    std::string get_color() const;
    // Acepta solo los colores red, green y blue.
    void set_color(std::string c);
    // Calcula el area multiplicando dos lados consecutivos.
    virtual double area() const = 0;
    // Suma las longitudes de los cuatro lados.
    virtual double perimeter() const = 0;
    // Suma el desplazamiento a cada uno de los vertices.
    virtual void translate(double incX, double incY) = 0;
    // Reutiliza el operador << para mostrar la figura.
    virtual void print() = 0;
};

#endif
