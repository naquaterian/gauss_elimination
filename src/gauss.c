#include "gauss.h"
#include "mat_io.h"
#include <math.h>

int eliminate(Matrix *mat, Matrix *b){
    int r = mat -> r;
    int c = mat -> c;

    if (r != c || b -> r != r) {
        return 2;
    }

    for (int i = 0; i < r; i++) {
        int best = i;
        for (int k = i + 1; k < r; k++) {
            if (fabs(mat -> data[k][i]) > fabs(mat -> data[best][i])) {
                best = k;
            }
        }

        double *tmp = mat -> data[i];
        mat -> data[i] = mat -> data[best];
        mat -> data[best] = tmp;

        tmp = b -> data[i];
        b -> data[i] = b -> data[best];
        b -> data[best] = tmp;

        double divider = mat -> data[i][i];

        if (fabs(divider) < THRESHOLD) {
            return 1;
        }

        for (int k = i + 1; k < r; k++) {
            double meaningful_number = mat -> data[k][i] / divider;

            for (int j = i; j < c; j++) {
                mat -> data[k][j] -= meaningful_number * mat -> data[i][j];
            }

            b -> data[k][0] -= meaningful_number * b -> data[i][0];
        }
    }

    return 0;
}
