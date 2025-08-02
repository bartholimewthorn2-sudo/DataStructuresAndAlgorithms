//Louis Jensen
//CS 2336
//Lab 21 

#include<iostream>

// function template prototype
template<typename T>
const T *linearSearch(const T *array, int n, T itemToFind)
{
	if (n == 0)
		return nullptr; 
	else 
	{
		if (itemToFind == *array)
			return array;
		else 
			return linearSearch(array + 1, n - 1, itemToFind);
	}
}