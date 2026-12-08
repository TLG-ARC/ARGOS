// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0290_MakeArray.h"

// Function definitions
// TODO: implement ex_0290_MakeArray

int *ex_0290_MakeArray(size_t n)
{
    int *res = malloc(n * sizeof(int));

    for (int i = 0; i < n; ++i)
    {
        *(res + i) = i + 1;
    }

    return res;
}