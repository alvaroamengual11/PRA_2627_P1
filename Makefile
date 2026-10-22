CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

all: bin/testListArray bin/testNode bin/testListLinked bin/testPoint2D bin/testCircle bin/testRectangle bin/testSquare bin/testDrawing

bin/testListArray: testListArray.cpp ListArray.h List.h
	mkdir -p bin
	g++ $(CXXFLAGS) testListArray.cpp -o bin/testListArray

bin/testNode: testNode.cpp Node.h
	mkdir -p bin
	g++ $(CXXFLAGS) testNode.cpp -o bin/testNode

bin/testListLinked: testListLinked.cpp ListLinked.h List.h Node.h
	mkdir -p bin
	g++ $(CXXFLAGS) testListLinked.cpp -o bin/testListLinked

Point2D.o: Point2D.cpp Point2D.h
	g++ $(CXXFLAGS) -c Point2D.cpp

Shape.o: Shape.cpp Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Shape.cpp

Circle.o: Circle.cpp Circle.h Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Circle.cpp

Rectangle.o: Rectangle.cpp Rectangle.h Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Rectangle.cpp

Square.o: Square.cpp Square.h Rectangle.h Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Square.cpp

Drawing.o: Drawing.cpp Drawing.h List.h ListArray.h Circle.h Square.h Rectangle.h Shape.h Point2D.h
	g++ $(CXXFLAGS) -c Drawing.cpp

bin/testPoint2D: testPoint2D.cpp Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testPoint2D.cpp Point2D.o -o bin/testPoint2D

bin/testCircle: testCircle.cpp Circle.o Shape.o Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testCircle.cpp Circle.o Shape.o Point2D.o -o bin/testCircle

bin/testRectangle: testRectangle.cpp Rectangle.o Shape.o Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testRectangle.cpp Rectangle.o Shape.o Point2D.o -o bin/testRectangle

bin/testSquare: testSquare.cpp Square.o Rectangle.o Shape.o Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testSquare.cpp Square.o Rectangle.o Shape.o Point2D.o -o bin/testSquare

bin/testDrawing: testDrawing.cpp Drawing.o Circle.o Square.o Rectangle.o Shape.o Point2D.o
	mkdir -p bin
	g++ $(CXXFLAGS) testDrawing.cpp Drawing.o Circle.o Square.o Rectangle.o Shape.o Point2D.o -o bin/testDrawing

test: all
	./bin/testListArray
	./bin/testNode
	./bin/testListLinked
	./bin/testPoint2D
	./bin/testCircle
	./bin/testRectangle
	./bin/testSquare
	./bin/testDrawing

clean:
	rm -f *.o *.gch *.pch
	rm -rf bin

.PHONY: all test clean
