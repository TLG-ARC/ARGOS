// Author: HE-Arc

// Standard includes
#include <string.h>

// Local includes
#include "ex_0288_SizeOfType.h"

// Function definitions
// TODO: implement ex_0288_SizeOfType
size_t ex_0288_SizeOfType(const char *typeName, size_t count)
{
    size_t res = 0;
    int size = 0;

    if (*typeName == "char")
    {
        size = sizeof("char");
    }

    if (*typeName == "int")
    {
        size = sizeof("int");
    }

    if (*typeName == "double")
    {
        size = sizeof("double");
    }

    if (*typeName == "char *")
    {
        size = sizeof("char *");
    }

    if (*typeName == "int *")
    {
        size = sizeof("int *");
    }

    if (*typeName == "double *")
    {
        size = sizeof("double *");
    }

    if (size > 0)
    {
        // res =
    }

    return res;
}