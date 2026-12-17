# Compila como C++11 y activa avisos para detectar posibles errores.
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

# Construye todos los programas de prueba.
all: bin/testListArray bin/testNode bin/testListLinked bin/testPoint2D bin/testCircle bin/testRectangle bin/testSquare bin/testDrawing

# Genera el ejecutable que prueba ListArray.
bin/testListArray: testListArray.cpp ListArray.h List.h
	mkdir -p bin
	g++ $(CXXFLAGS) testListArray.cpp -o bin/testListArray

# Genera el ejecutable que prueba Node.
bin/testNode: testNode.cpp Node.h
	mkdir -p bin
	g++ $(CXXFLAGS) testNode.cpp -o bin/testNode

# Genera el ejecutable que prueba ListLinked.
bin/testListLinked: testListLinked.cpp ListLinked.h List.h Node.h
	mkdir -p bin
	g++ $(CXXFLAGS) testListLinked.cpp -o bin/testListLinked

# Compila Point2D cuando cambia su fuente o alguna de sus cabeceras.
Point2D.o: Point2D.cpp Point2D.h
	g++ $(CXXFLAGS) -c Point2D.cpp

# Compila Shape cuando cambia su fuente o alguna de sus cabeceras.
Shape.o: Shape.cpp Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Shape.cpp

# Compila Circle cuando cambia su fuente o alguna de sus cabeceras.
Circle.o: Circle.cpp Circle.h Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Circle.cpp

# Compila Rectangle cuando cambia su fuente o alguna de sus cabeceras.
Rectangle.o: Rectangle.cpp Rectangle.h Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Rectangle.cpp

# Compila Square cuando cambia su fuente o alguna de sus cabeceras.
Square.o: Square.cpp Square.h Rectangle.h Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Square.cpp

# Compila Drawing cuando cambia su fuente o alguna de sus cabeceras.
Drawing.o: Drawing.cpp Drawing.h List.h ListArray.h Circle.h Square.h Rectangle.h Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Drawing.cpp

# Genera el ejecutable que prueba Point2D.
bin/testPoint2D: testPoint2D.cpp Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testPoint2D.cpp Point2D.o -o bin/testPoint2D

# Genera el ejecutable que prueba Circle.
bin/testCircle: testCircle.cpp Circle.o Shape.o Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testCircle.cpp Circle.o Shape.o Point2D.o -o bin/testCircle

# Genera el ejecutable que prueba Rectangle.
bin/testRectangle: testRectangle.cpp Rectangle.o Shape.o Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testRectangle.cpp Rectangle.o Shape.o Point2D.o -o bin/testRectangle

# Genera el ejecutable que prueba Square.
bin/testSquare: testSquare.cpp Square.o Rectangle.o Shape.o Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testSquare.cpp Square.o Rectangle.o Shape.o Point2D.o -o bin/testSquare

# Genera el ejecutable que prueba Drawing.
bin/testDrawing: testDrawing.cpp Drawing.o Circle.o Square.o Rectangle.o Shape.o Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testDrawing.cpp Drawing.o Circle.o Square.o Rectangle.o Shape.o Point2D.o -o bin/testDrawing

# Construye lo necesario y ejecuta todos los ejemplos de la guia.
test: all
	./bin/testListArray
	./bin/testNode
	./bin/testListLinked
	./bin/testPoint2D
	./bin/testCircle
	./bin/testRectangle
	./bin/testSquare
	./bin/testDrawing

# Elimina los archivos generados, conservando el codigo fuente.
clean:
	rm -f *.o *.gch *.pch
	rm -rf bin

# Estos objetivos son acciones, no nombres de archivos.
.PHONY: all test clean
