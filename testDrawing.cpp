#include <iostream>
#include "Drawing.h"
#include "Circle.h"
#include "Rectangle.h"
#include "Square.h"

int main(){
    // Prueba el orden de las figuras al insertar delante y detras.
    Drawing d;
    d.add_front(new Circle());
    d.add_front(new Square());
    d.add_back(new Rectangle());
    d.print_all();
    std::cout << std::endl;
    
    // Comprueba la suma de areas de los circulos.
    std::cout << "Area (all circles) = " << d.get_area_all_circles() << std::endl;
    std::cout << std::endl;

    std::cout << "Calling move_squares(10, 10)..." << std::endl;
    // Mueve los cuadrados; las otras figuras deben conservar su posicion.
    d.move_squares(10, 10);

    d.print_all();
}
