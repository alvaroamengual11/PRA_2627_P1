// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef RECTANGLE_H
#define RECTANGLE_H

#include <ostream>
#include "Shape.h"

// Rectangulo que guarda una copia propia de sus cuatro vertices.
class Rectangle : public Shape {
public:
    // Numero fijo de vertices.
    static int const N_VERTICES = 4;

protected:
    // Array propio con los vertices en orden.
    Point2D* vs;

private:
    // Comprueba que los lados opuestos tienen la misma longitud.
    static bool check(Point2D* vertices);

public:
    // Crea los vertices por defecto.
    Rectangle();
    // Comprueba los vertices y guarda una copia propia.
    Rectangle(std::string color, Point2D* vertices);
    // Crea una copia con memoria propia para sus vertices.
    Rectangle(const Rectangle &r);
    // Libera el array de vertices.
    ~Rectangle() override;
    // Devuelve un vertice y comprueba que su indice sea valido.
    Point2D get_vertex(int ind) const;
    // Reutiliza el acceso con comprobacion de indices.
    Point2D operator[](int ind) const;
    // Valida los nuevos vertices antes de sustituir los actuales.
    virtual void set_vertices(Point2D* vertices);
    // Copia color y vertices sin compartir la memoria con el otro rectangulo.
    Rectangle& operator=(const Rectangle &r);
    // Calcula el area multiplicando dos lados consecutivos.
    double area() const override;
    // Suma las longitudes de los cuatro lados.
    double perimeter() const override;
    // Suma el desplazamiento a cada uno de los vertices.
    void translate(double incX, double incY) override;
    // Reutiliza el operador << para mostrar la figura.
    void print() override;
    // Permite mostrar el objeto con cout usando el operador <<.
    friend std::ostream& operator<<(std::ostream &out, const Rectangle &r);
};

#endif
