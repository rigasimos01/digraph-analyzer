CONSERVATIVE_FLAGS = -std=c++11 -Wall -Wextra -pedantic
DEBUGGING_FLAGS = -g -O0
CFLAGS = $(CONSERVATIVE_FLAGS) $(DEBUGGING_FLAGS)

digraphAnalyzer: digraphAnalyzer.o digraph.o
	g++ -o digraphAnalyzer digraphAnalyzer.o digraph.o

digraphAnalyzer.o: digraphAnalyzer.cpp digraph.h
	g++ -c digraphAnalyzer.cpp $(CFLAGS)

digraph.o: digraph.cpp digraph.h
	g++ -c digraph.cpp $(CFLAGS)

.PHONY: clean
clean:
	rm -f *.o digraphAnalyzer?













