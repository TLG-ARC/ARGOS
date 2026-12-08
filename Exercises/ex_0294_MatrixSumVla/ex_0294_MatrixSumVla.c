// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0294_MatrixSumVla.h"

// Function definitions
// TODO: implement ex_0294_MatrixSumVla
int ex_0294_MatrixSumVla(int nb_rows, int nb_cols, int m[nb_rows][nb_cols])
{
    int res = 0;
    for (int i = 0; i < nb_rows; ++i)
    {
        for (int j = 0; j < nb_cols; ++j)
        {
            res += m[i][j];
        }
    }
    return res;
}