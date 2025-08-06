CC = gcc
CFLAGS = -Wall -g -pg

all: maxsubarray

maxsubarray: main.o maxsubarray.o
	$(CC) $(CFLAGS) -o maxsubarray main.o maxsubarray.o

main.o: main.c maxsubarray.h
	$(CC) $(CFLAGS) -c main.c

maxsubarray.o: maxsubarray.c maxsubarray.h
	$(CC) $(CFLAGS) -c maxsubarray.c

clean:
	rm -f *.o maxsubarray gmon.out profile_*.txt
