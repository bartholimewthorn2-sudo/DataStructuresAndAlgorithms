//Louis Jensen
//CS 2336
//Lab 33

template <typename T>
void shellSort(vector<T>& v)
{
	int size = v.size();
	int k;
	for (k = 1; k <= size / 9; k = 3 * k + 1);
	while (k >= 1)
	{
		vector<T> subset;
		for (int i = 0; i < k; i += 1)
		{
			subset.clear();
			for (int j = i; j < size; j += k)
			{
				subset.push_back(v[j]);
			}
			insertionSort(subset);
			for (int j = i, n = 0; j < size; j += k, n++)
			{
				v[j] = subset[n];
			}
		}
		k /= 3;
	}
}
//amount of subsets = v.size/k 