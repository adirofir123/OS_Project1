CC = gcc
CFLAGS = -Wall -g -fprofile-arcs -ftest-coverage

all: main

main: main.o dijkstra.o
	$(CC) $(CFLAGS) -o main main.o dijkstra.o

main.o: main.c dijkstra.h
	$(CC) $(CFLAGS) -c main.c

dijkstra.o: dijkstra.c dijkstra.h
	$(CC) $(CFLAGS) -c dijkstra.c

clean:
	rm -f *.o *.gcno *.gcda *.gcov main
