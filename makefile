all : bin/testListArray bin/testNode

bin/testListArray : List.h ListArray.h testListArray.cpp
	mkdir -p bin
	g++ -o bin/testListArray testListArray.cpp

bin/testNode: testNode.cpp Node.h
	mkdir -p bin
	g++ -o bin/testNode testNode.cpp

bin/testListLinked: testListLinked.cpp ListLinked.h
	mkdir -p bin
	g++ -o bin/testListLinked testListLinked.cpp

bin/testPoint2D: testPoint2D.cpp Point2D.cpp
	g++ -c testPoint2D.cpp
	mkdir -p bin
	g++ -o bin/testPoint2D testPoint2D.o Point2D.o

bin/testCircle: testCircle.cpp Circle.o Shape.o Point2D.o
	 g++ -c testCircle.cpp
	 mkdir -p bin
	 g++ -o bin/testCircle testCircle.o Circle.o Shape.o Point2D.o

Point2D.o : Point2D.cpp Point2D.h
	g++ -c Point2D.cpp

Circle.o : Circle.cpp Circle.h
	g++ -c Circle.cpp

Shape.o : Shape.h Shape.cpp Point2D.h
	g++ -c Shape.cpp
clean :
	rm -r *.o *.gch *.pch bin

