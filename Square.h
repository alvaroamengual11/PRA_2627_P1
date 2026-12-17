// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef SQUARE_H
#define SQUARE_H

#include <ostream>
#include "Rectangle.h"

// Cuadrado que reutiliza los atributos y metodos de Rectangle.
class Square : public Rectangle {
private:
    // Comprueba que los cuatro lados tienen la misma longitud.
    static bool check(Point2D* vertices);

public:
    // Crea el cuadrado por defecto.
    Square();
    // Inicializa el rectangulo base y comprueba que los cuatro lados sean iguales.
    Square(std::string color, Point2D* vertices);
    // Valida los nuevos vertices antes de sustituir los actuales.
    void set_vertices(Point2D* vertices) override;
    // Reutiliza el operador << para mostrar la figura.
    void print() override;
    // Permite mostrar el objeto con cout usando el operador <<.
    friend std::ostream& operator<<(std::ostream &out, const Square &square);
};

#endif
