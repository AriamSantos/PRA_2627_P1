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

Point2D.o : Point2D.cpp Point2D.h
	g++ -c Point2D.cpp

clean :
	rm -r *.o *.gch *.pch bin

