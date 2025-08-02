//Louis Jensen
//CS 2336
//Lab 35
#include <d_matrix.h>

bool isIdentityMatrix(const matrix<int>& mat)
{
	int size = mat.rows();
	for (int i = 0; i < size; i++)
	{
		for (int j = 0; j < size; j++)
		{
			if (mat[i][i] != 1)
				return false;
			else if (i != j)
			{
				if (mat[i][j] != 0)
					return false;
			}
					
		}
	}		
	return true;
}

/*
isIdentityMatrix-> Only function I have to write
Boolean funtion returns true of false
Outerloop for rows, Inner loops for columns. Square so same number of rows	
	and columuns.
*/