//Louis Jensen
//CS 2336
//Lab 20 

template<typename T>
void mySwap(T& first, T& second);
template<typename T>
void bubbleSort(T *array, int n);

template<typename T>
void mySwap(T& first, T&second)
{
	T temp;
	
	temp = first;
	first = second;
	second = temp;
	return;
}
template<typename T>
void bubbleSort(T *array, int n)
{
	mySwap(*array, *(array + (n - 1)));
	bool john = false;
	for (int i = 0; i < n-1; i++)
	{
		if (array[i] > array[i + 1])
		{
			mySwap(array[i], array[i + 1]);
			john = true;
		}
	}
	if (john)
		bubbleSort(array, n-1);
	
	return;
}