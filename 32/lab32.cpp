//Louis Jensen
//CS 2336
//Lab 32 

template <typename T>
void exchangeSort(vector<T>& v)
{
	for (uint i = 0; i < v.size - 1(); i++)
	{
		
		for (uint p =+ i + 1; p < v.size(); p++)
		{
			if(v[i] > v[p])
				swap(v[i], v[p]);
		}
	}
}
//exchange sort, does multiple swaps