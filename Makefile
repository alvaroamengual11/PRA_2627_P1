CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

all: bin/testListArray bin/testNode

bin/testListArray: testListArray.cpp ListArray.h List.h
	mkdir -p bin
	g++ $(CXXFLAGS) testListArray.cpp -o bin/testListArray

bin/testNode: testNode.cpp Node.h
	mkdir -p bin
	g++ $(CXXFLAGS) testNode.cpp -o bin/testNode

test: all
	./bin/testListArray
	./bin/testNode

clean:
	rm -f *.o *.gch *.pch
	rm -rf bin

.PHONY: all test clean
