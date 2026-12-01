// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <stdio.h>

// Local includes
#include "ex_0198_AllocMatrixRuntime.h"

// Function definitions
// TODO: implement ex_0198_AllocMatrixRuntime
int *ex_0198_AllocMatrixRuntime(int rows, int cols)
{
    if (rows <= 0 || cols <= 0)
    {
        return NULL;
    }

    int size = rows * cols;
    int *res_ptr = malloc(size * sizeof(int));
    int counter = 0;
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            *(res_ptr + counter++) = (i + 1) * (j + 1);
        }
    }

    return res_ptr;
}