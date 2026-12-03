// Author: HE-Arc

// Standard includes
#include <stdlib.h>

// Local includes
#include "ex_0207_Alloc2dGrid.h"

// Function definitions
// TODO: implement ex_0207_Alloc2dGrid

char **ex_0207_Alloc2dGrid(int rows, int cols, char fill)
{
    if (rows <= 0 || cols <= 0)
    {
        return NULL;
    }

    char **grid = malloc(rows * sizeof(int *));

    for (int i = 0; i < rows; i++)
    {
        grid[i] = malloc(cols * sizeof(int));

        for (int j = 0; j < cols; j++)
        {
            grid[i][j] = fill;
        }
    }

    return grid;
}