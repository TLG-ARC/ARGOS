// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0142_MatrixAdd.h"

// Function definitions
// TODO: implement ex_0142_MatrixAdd
void ex_0142_MatrixAdd(int a[][NB_COLS], int b[][NB_COLS], int result[][NB_COLS], int nbRows)
{
    int *myptr = NULL;
    for (int i = 0; i < nbRows; ++i)
    {
        for (int j = 0; j < NB_COLS; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
}