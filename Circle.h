// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef CIRCLE_H
#define CIRCLE_H

#include <ostream>
#include "Shape.h"

// Representa un circulo con centro, radio y color.
class Circle : public Shape {
private:
    // Centro del circulo.
    Point2D center;
    // Radio del circulo.
    double radius;

public:
    // Crea el circulo; por defecto tiene centro (0,0) y radio 1.
    Circle();
    // Inicializa el color, el centro y un radio valido.
    Circle(std::string color, Point2D center, double radius);
    // Devuelve el centro del circulo.
    Point2D get_center() const;
    // Cambia el centro del circulo.
    void set_center(Point2D p);
    // Devuelve el radio.
    double get_radius() const;
    // Cambia el radio y rechaza los valores negativos.
    void set_radius(double r);
    // Calcula pi por radio al cuadrado.
    double area() const override;
    // Calcula dos por pi por radio.
    double perimeter() const override;
    // Suma el desplazamiento a las coordenadas del centro.
    void translate(double incX, double incY) override;
    // Reutiliza el operador << para mostrar la figura.
    void print() override;
    // Permite mostrar el objeto con cout usando el operador <<.
    friend std::ostream& operator<<(std::ostream &out, const Circle &c);
};

#endif
