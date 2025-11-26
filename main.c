#include "main.h"



int main(int argc, char *argv[])
{
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <source_file> <destination_file>\n", argv[0]);
        return EXIT_FAILURE;
    }

    const char *src = argv[1];
    const char *dst = argv[2];

    if (cpcat(src, dst) != 0) {
        fprintf(stderr, "Copy failed.\n");
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
