CC =g++
CFLAGS = -Wall
OBJECTS = main.o isOdd.o

all: lab9

lab9: lab9.cpp
	$(CC) $(CFLAGS) lab9.cpp -o lab9

clean:
	rm -f lab9
