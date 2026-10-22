CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

all: bin/testListArray bin/testNode bin/testListLinked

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

test: all
	./bin/testListArray
	./bin/testNode
	./bin/testListLinked

clean:
	rm -f *.o *.gch *.pch
	rm -rf bin

.PHONY: all test clean
