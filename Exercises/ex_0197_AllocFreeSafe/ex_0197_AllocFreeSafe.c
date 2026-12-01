// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0197_AllocFreeSafe.h"

// Function definitions
// TODO: implement ex_0197_AllocFreeSafe
int ex_0197_AllocFreeSafe(int **array, int size)
{
    int count = 0;
    if (size > 0)
    {
        *array = malloc(size * sizeof(int));
        for (int i = 0; i < size; ++i)
        {
            (*array)[i] = 0;
            count++;
        }

        return count;
    }

    else if (size < -1)
    {

        free(*array);
        *array = NULL;
        return count;
    }

    if (size == 0)
    {
        free(*array);
        *array = NULL;
        return count;
    }

    free(*array);
    *array = NULL;
    return -1;
}