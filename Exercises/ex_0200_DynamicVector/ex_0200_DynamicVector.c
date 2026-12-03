// Author: HE-Arc

// Standard includes
#include <stdlib.h>
#include <stdio.h>

// Local includes
#include "ex_0200_DynamicVector.h"

// Function definitions
// TODO: implement ex_0200_DynamicVector
int ex_0200_DynamicVector(Vector *vector, int value)
{
    if (vector == NULL)
    {
        return -1;
    }

    if (vector->size == vector->capacity)
    {

        vector->capacity = (vector->capacity == 0) ? 1 : vector->capacity * 2;
        int *new_data = malloc(vector->capacity * sizeof(int));

        for (int i = 0; i < vector->size; i++)
        {
            *(new_data + i) = *(vector->data + i);
        }

        free(vector->data);
        vector->data = new_data;
    }

    *(vector->data + vector->size) = value;

    return ++vector->size;
}