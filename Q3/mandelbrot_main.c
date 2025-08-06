#include <stdio.h>
#include "mandelbrot.h"

int main() {
    double real, imag;
    int N = 1000; // Default max iterations
    char buffer[100]; // to read lines 

    while (1) {
        printf("Enter real and imaginary parts (0 0 to exit): ");
        
        if (!fgets(buffer, sizeof(buffer), stdin)) {
            printf("Input error.\n");
            break;
        }

        if (sscanf(buffer, "%lf %lf", &real, &imag) != 2) {
            printf("Invalid input.\n");
            continue;
        }

        if (real == 0 && imag == 0) {
            printf("Exiting.\n");
            break;
        }

        complex double c = real + imag * I;
        if (is_in_mandelbrot(c, N)) {
            printf("%g + %gi is in the Mandelbrot set\n", real, imag);
        } else {
            printf("%g + %gi is not in the Mandelbrot set\n", real, imag);
        }
    }

    return 0;
}
