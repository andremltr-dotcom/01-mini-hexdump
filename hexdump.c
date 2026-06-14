#include <stdio.h>
#include <stdlib.h>

#define ARRAY_SIZE(arr) (sizeof(arr) / sizeof((arr)[0]))

int dump_file (const char *filename) {
    FILE *file = fopen(filename, "rb");
    if (!file) {
        perror("fopen");
        return EXIT_FAILURE;
    }

    unsigned char buffer[16];
    size_t n;
    size_t offset = 0;

    printf("%-11s %-48s \n",
            "Offset",
            "Bytes");

    printf("-----------------------------------------------------------\n");
    while ((n = fread(buffer, sizeof(*buffer), ARRAY_SIZE(buffer), file)) > 0) {
        printf("%08zx    ", offset);
        for (size_t i = 0; i < n; i++)
            printf("%02x ", buffer[i]);
        printf("\n");
        offset += n;
    }

    if (ferror(file)) {
        perror("fread");
        fclose(file);
        exit(EXIT_FAILURE);
    }

    fclose(file);

}

int main (int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <file>\n", argv[0]);
        return EXIT_FAILURE;
    }
    
    dump_file(argv[1]);
    return EXIT_SUCCESS;
}
