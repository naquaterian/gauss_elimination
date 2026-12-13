#include "backsubst.h"

int  backsubst(Matrix *x, Matrix *mat, Matrix *b) {
				
	int i;
	if(x -> r != mat -> r || x -> r != b->r)
	{
		return 2;
	}
				for (i = (x -> r) - 1; i >= 0; i--)
			       	{
					double sum = 0;
					for(int j = (mat -> c) - 1;j > i;j--)
					{
						sum += (mat -> data[i][j]) * (x -> data[j][0]);
					}
					if(mat -> data[i][i] != 0)
					{
					double tmp = (1/(mat -> data[i][i])) * (b -> data[i][0] - sum);
					(x -> data[i][0]) = tmp;
					}
					else
					{
						return 1;
					}
				}

				return 0;
}


