CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

all: bin/testListArray

bin/testListArray: testListArray.cpp ListArray.h List.h
	mkdir -p bin
	g++ $(CXXFLAGS) testListArray.cpp -o bin/testListArray

test: all
	./bin/testListArray

clean:
	rm -f *.o *.gch *.pch
	rm -rf bin

.PHONY: all test clean
