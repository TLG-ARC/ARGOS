// Author: HE-Arc

// Standard includes
#include <string.h>
#include <stdio.h>

// Local includes
#include "ex_0288_SizeOfType.h"

// Function definitions
// TODO: implement ex_0288_SizeOfType
size_t ex_0288_SizeOfType(const char *typeName, size_t count)
{
    size_t res = 0;

    if (strcmp(typeName, "char") == 0)
    {
        res = sizeof(char[count]);
    }

    if (strcmp(typeName, "int") == 0)
    {
        res = sizeof(int[count]);
    }

    if (strcmp(typeName, "double") == 0)
    {
        res = sizeof(double[count]);
    }

    if (strcmp(typeName, "char *") == 0)
    {
        res = sizeof(char *[count]);
    }

    if (strcmp(typeName, "int *") == 0)
    {
        res = sizeof(int *[count]);
    }

    if (strcmp(typeName, "double *") == 0)
    {
        res = sizeof(double *[count]);
    }

    return res;
}