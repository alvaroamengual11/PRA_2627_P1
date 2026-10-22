#include "Drawing.h"
#include "ListArray.h"
#include "Circle.h"
#include "Square.h"
#include <cstdio>

Drawing::Drawing() {
    shapes = new ListArray<Shape*>;
}

Drawing::~Drawing() {
    for (int i = 0; i < shapes->size(); i++) {
        delete shapes->get(i);
    }
    delete shapes;
}

void Drawing::add_front(Shape* shape) {
    shapes->prepend(shape);
}

void Drawing::add_back(Shape* shape) {
    shapes->append(shape);
}

void Drawing::print_all() {
    std::puts("Drawing contents:");
    for (int i = 0; i < shapes->size(); i++) {
        shapes->get(i)->print();
    }
}

double Drawing::get_area_all_circles() {
    double total = 0;
    for (int i = 0; i < shapes->size(); i++) {
        Circle* circle = dynamic_cast<Circle*>(shapes->get(i));
        if (circle != nullptr) {
            total += circle->area();
        }
    }
    return total;
}

void Drawing::move_squares(double incX, double incY) {
    for (int i = 0; i < shapes->size(); i++) {
        Square* square = dynamic_cast<Square*>(shapes->get(i));
        if (square != nullptr) {
            square->translate(incX, incY);
        }
    }
}
