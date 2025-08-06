CC = gcc
CFLAGS = -Wall -g

all: mandelbrot

mandelbrot: mandelbrot_check.c
	$(CC) $(CFLAGS) -o mandelbrot mandelbrot_check.c -lm

clean:
	rm -f mandelbrot
