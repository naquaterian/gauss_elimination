#include "gauss.h"
#include <stdio.h>

/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */

int eliminate(Matrix *mat, Matrix *b){
    int r = mat -> r;
    int c = mat -> c;

    double divider = mat -> data[0][0];

    for (int i = 0; i < r; i++) {
	divider = mat -> data[i][i];

	if (divider != 0.0) {
	    for (int j = 0; j < c; j++) {
		    mat -> data[i][j] /= divider;
	    }
	}

	if (divider != 0.) {
	    b -> data[0][0] /= divider;
	}

	for (int j = 0; j < c; j++) {
	    if (i == j) {
		continue;
	    }

	    double meaningful_number = mat -> data[j][i];

	    for (int k = 0; k < c; k++) {
		mat -> data[j][k] = mat -> data[j][k] - (meaningful_number * mat -> data[i][k]);
	    }

	    b -> data[j][0] = b -> data[j][0] - (meaningful_number * b -> data[i][0]);
	}

	if (i + 1 < r) {
	    double d = mat -> data[i + 1][i + 1];
	    for (int j = 0; j < c; j++) {

		if (d != 0.0) {
		    mat -> data[i + 1][j] /= d;
		}
	    }

	    b -> data[i + 1][0] /= d;
	}

    }

    return 0;
}

