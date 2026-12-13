#include "gauss.h"
#include "mat_io.h"

int eliminate(Matrix *mat, Matrix *b){
    int r = mat -> r;
    int c = mat -> c;

    double divider = mat -> data[0][0];

    if (divider == 0.) {
        return 1;
    }

    for (int j = 0; j < c; j++) {
        mat -> data[0][j] /= divider;
    }

    b -> data[0][0] /= divider;
    
    for (int j = 1; j < c; j++) {
        double meaningful_number = mat -> data[j][0];
        for (int k = 0; k < c; k++) {
            mat -> data[j][k] = mat -> data[j][k] - (meaningful_number * mat -> data[0][k]);
        }

        b -> data[j][0] = b -> data[j][0] - (meaningful_number * b -> data[0][0]);
    }

        double d = mat -> data[r - 2][c - 2];

        if (d == 0.) {
        return 1;
        }

        for (int j = 0; j < c; j++) {
        mat -> data[r-2][j] /= d;
        }
        b -> data[r - 2][0] /= d;

        double meaningful_number = mat -> data[r-1][c-2];

        for(int j = 0; j < c;j++)
        {
        (mat -> data[r - 1][j]) = (mat -> data[r-1][j]) - meaningful_number * (mat -> data[r-2][j]);
        }

    b -> data[r-1][0] = b -> data[r - 1][0] - meaningful_number * (b -> data[r - 2][0]);

        double fraction = mat -> data[r-1][c-1];

        b -> data[r-1][0] = (1/fraction) * (b -> data[r-1][0]);

        mat -> data[r-1][c-1] = 1;

    return 0;
}
