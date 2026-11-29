// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0186_FindMaxPtr.h"

// Function definitions
// TODO: implement ex_0186_FindMaxPtr
int *ex_0186_FindMaxPtr(int *values, int size)
{
    int *max_value_ptr = values;

    for (int i = 0; i < size; ++i)
    {
        if (*(values + i) > *max_value_ptr)
        {
            max_value_ptr = (values + i);
        }
    }

    return max_value_ptr;
}