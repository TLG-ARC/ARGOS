// Author: HE-Arc

// Standard includes
#include <stdarg.h>

// Local includes
#include "ex_0295_SumOf.h"

// Function definitions
// TODO: implement ex_0295_SumOf

int ex_0295_SumOf(int n, ...)
{
    va_list list;
    int res = 0;
    int x = 0;

    va_start(list, n);
    for (int i = 0; i < n; ++i)
    {
        x = va_arg(list, int);
        res += x;
    }
    va_end(list);
    return res;
}