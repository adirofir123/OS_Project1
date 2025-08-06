// mandelbrot.h
#ifndef MANDELBROT_H
#define MANDELBROT_H
#include <stdbool.h>
#include <complex.h>
#define complex _Complex

bool is_in_mandelbrot(complex double c, int N);

#endif // MANDELBROT_H
