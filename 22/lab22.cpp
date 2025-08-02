//Louis Jensen
//CS 1337
//Lab 22

#include<iostream>

using namespace std;
template<typename T>
const T *binarySearch(const T* first, const T* last, T itemToFind)
{

	const T* middle = ((last - first) / 2) + first;
	
	if (last < first)
		return nullptr; 
	else
	{
		if (itemToFind > *middle)
			return binarySearch(middle + 1, last, itemToFind); 
		else if (itemToFind < *middle)
			return binarySearch(first, middle - 1, itemToFind); 
		else 
			return middle;
	}
	
}

