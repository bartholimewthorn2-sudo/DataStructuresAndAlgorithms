//Louis Jensen
//CS 2336 
//Lab 23 

#include<iostream>

using namespace std;

template<typename T>
int numDistinct(const T *array, int n)
{
		if (n == 0)
		{
			return 0;
		}
		else
		{
			bool distinct = true;
			for (int i = 1; i < n; i++)
			{
				if (array[0] == array[i])
					distinct = false;
			}
			if (distinct)
			{
				return 1 + numDistinct(array + 1, n - 1);
			}
			else
			{
				return 0 + numDistinct(array + 1, n - 1);
			}
		}
}