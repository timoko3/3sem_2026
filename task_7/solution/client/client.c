#include "client.h"

#include <stdio.h>
#include <stdlib.h>

int runClient(void)
{
    char input[256];

    while (fgets(input, sizeof(input), stdin) != NULL) {
        /* Process the next input fragment here. */
    }

    if (ferror(stdin)) {
        perror("stdin");
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
