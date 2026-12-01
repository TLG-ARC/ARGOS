// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0190_ReverseInplacePtr.h"

// Function definitions
// TODO: implement ex_0190_ReverseInplacePtr

void ex_0190_ReverseInplacePtr(int *array, int size)
{
    int *ptr_first = NULL;
    int *ptr_last = NULL;
    int value_ptr_first = 0;
    int value_ptr_last = 0;

    for (int i = 0; i < size; ++i)
    {
        if (i > ((size / 2) - 1))
        {
            break;
        }
        ptr_first = (array + i);
        ptr_last = (array + size - i - 1);

        value_ptr_first = *ptr_first;
        value_ptr_last = *ptr_last;

        *ptr_first = value_ptr_last;
        *ptr_last = value_ptr_first;

        if (ptr_first == ptr_last)
        {
            break;
        }
    }
}