#include "ui.h"

#include <getopt.h>
#include <stddef.h>
#include <string.h>

static const struct option longOptions[] = {
    {"mode", required_argument, NULL, 'm'},
    {0, 0, NULL, 0}
};

static const ModeDescription_t modeDescriptions[] = {
    {"client", M_CLIENT},
    {"server", M_SERVER}
};

int flagsHandle(int argc, char *argv[], Mode_t *mode)
{
    const char *modeName = NULL;
    int opt;

    opterr = 0;
    while ((opt = getopt_long(argc, argv, "m:", longOptions, NULL)) != -1) {
        if (opt != 'm' || modeName != NULL)
            return -1;

        modeName = optarg;
    }

    if (modeName == NULL || optind != argc)
        return -1;

    for (size_t i = 0; i < sizeof(modeDescriptions) / sizeof(modeDescriptions[0]); ++i) {
        if (strcmp(modeName, modeDescriptions[i].name) == 0) {
            *mode = modeDescriptions[i].type;
            return 0;
        }
    }

    return -1;
}
