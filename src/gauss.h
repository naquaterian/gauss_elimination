#ifndef _GAUSS_H
#define _GAUSS_H

#include "mat_io.h"

#define THRESHOLD 1e-12

/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b);

#endif
