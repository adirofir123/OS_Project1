CC = gcc
CFLAGS = -Wall -g -fPIC
LDFLAGS = -shared

all: libmandelbrot.so mandelbrot_main

libmandelbrot.so: mandelbrot.o
	$(CC) $(LDFLAGS) -o libmandelbrot.so mandelbrot.o

mandelbrot.o: mandelbrot.c mandelbrot.h
	$(CC) $(CFLAGS) -c mandelbrot.c

mandelbrot_main: mandelbrot_main.c mandelbrot.h libmandelbrot.so
	$(CC) $(CFLAGS) -o mandelbrot_main mandelbrot_main.c -L. -lmandelbrot -lm

clean:
	rm -f *.o *.so mandelbrot_main
