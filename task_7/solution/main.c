#include "ui.h"

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    const ModeDescription_t *mode = flagsHandle(argc, argv);
    if (mode == NULL) {
        fprintf(stderr, "Usage: %s --mode {client|server}\n", argv[0]);
        return EXIT_FAILURE;
    }

    return mode->run();
}
