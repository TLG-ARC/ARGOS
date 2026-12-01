// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0189_PointerCompare.h"

// Function definitions
// TODO: implement ex_0189_PointerCompare

int ex_0189_PointerCompare(int *first, int *second, int size)
{

    int res = 0;
    for (int i = 0; i < size; ++i)
    {
        int first_elem = *(first + i);
        int second_elem = *(second + i);
        if (first_elem > second_elem)
        {
            res = 1;
            break;
        }

        if (second_elem > first_elem)
        {
            res = -1;
            break;
        }
    }
    return res;
}