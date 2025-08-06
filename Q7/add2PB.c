#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 4) {
        fprintf(stderr, "Usage: %s phonebook.txt Name \"PhoneNumber\"\n", argv[0]);
        exit(EXIT_FAILURE);
    }

    const char *filename = argv[1];
    const char *name = argv[2];
    const char *phone = argv[3];

    FILE *file = fopen(filename, "a");
    if (!file) {
        perror("fopen");
        exit(EXIT_FAILURE);
    }

    fprintf(file, "%s,%s\n", name, phone);
    fclose(file);

    return 0;
}
