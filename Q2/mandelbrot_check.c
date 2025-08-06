#include <stdio.h>
#include <stdlib.h>
#include <complex.h>
#include <string.h>

int main(int argc, char *argv[]) {

    if ((argc >= 2 && strcmp(argv[1], "--help") == 0)) {
        fprintf(stderr, "Usage: %s <real> <imag> [N]\n", argv[0]);
        fprintf(stderr,"Options:\n\t-Usage: %s <real> <imag> [N]\n", argv[0]);
        return 1;
    }

    if (argc < 3) {
        fprintf(stderr, "Usage: %s <real> <imag> [N]\n", argv[0]);
        fprintf(stderr, "Example: %s 0.5 0.4 1000\n", argv[0]);
        return 1;
    }
    double real = atof(argv[1]);
    double imag = atof(argv[2]);
    int N = (argc > 3) ? atoi(argv[3]) : 1000; // Default N = 1000

    complex double c = real + imag * I;
    complex double z = 0;

    for (int i = 0; i < N; ++i) {
        z = z*z + c;
        if (cabs(z) > 2) {
            printf("%g + %gi is not in the Mandelbrot set\n", real, imag);
            return 0;
        }
    }

    printf("%g + %gi is in the Mandelbrot set\n", real, imag);
    return 0;
}
