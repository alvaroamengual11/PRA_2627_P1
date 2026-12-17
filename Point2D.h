// Evita definir la clase mas de una vez al incluir su cabecera.
#ifndef POINT2D_H
#define POINT2D_H

#include <ostream>

// Punto del plano definido por sus coordenadas X e Y.
class Point2D {
public:
    // Coordenada X.
    double x;
    // Coordenada Y.
    double y;

    // Guarda las coordenadas recibidas; por defecto usa el origen.
    Point2D(double x = 0.0, double y = 0.0);
    // Calcula la distancia entre dos puntos con el teorema de Pitagoras.
    static double distance(const Point2D &a, const Point2D &b);
    // Comprueba que ambas coordenadas sean iguales.
    bool operator==(const Point2D &other);
    // Reutiliza la igualdad para comprobar si los puntos son distintos.
    bool operator!=(const Point2D &other);
    // Permite mostrar el objeto con cout usando el operador <<.
    friend std::ostream& operator<<(std::ostream &out, const Point2D &p);
};

#endif
