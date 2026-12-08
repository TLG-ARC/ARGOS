// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// Local includes
#include "ex_0292_DuplicateString.h"

// Function definitions
// TODO: implement ex_0292_DuplicateString

char *ex_0292_DuplicateString(const char *source)
{
    size_t length = strlen(source) + 1;
    char *res = malloc(length);

    if (res != NULL)
    {
        for (size_t i = 0; i < length; ++i)
        {
            *(res + i) = *(source + i);
        }
    }
    return res;
}