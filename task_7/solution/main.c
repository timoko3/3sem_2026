#include "ui.h"

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    Mode_t mode;
    if (flagsHandle(argc, argv, &mode) != 0) {
        fprintf(stderr, "Usage: %s --mode {client|server}\n", argv[0]);
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
