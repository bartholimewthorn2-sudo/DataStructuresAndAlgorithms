//Louis Jensen
//CS 2336
//Lab 29

template<typename T>
bool nextPermutation(vector<T>& v)
{
	typename vector<T>::iterator i, j;
	if(v.size() < 2)
		return false;
	
	for (i = v.end() - 2; i >= v.begin(); i--)
	{
		if(*i < *(i+1))
		{
			for (j = v.end() - 1; j > v.begin(); j--)
			{
				if(*j > *i)
				{	
					swap(*i, *j);
					reverse(i + 1, v.end());
					return true;
				}
			}
		}
		else if (i == v.begin())
		{
			reverse(v.begin(), v.end());
			return false;
		}
	}
	return false;
		
}


template<typename T>
ostream& operator<<(ostream& os, const vector<T>& v)
{
	for (uint i = 0; i < v.size(); i++)
	{
		os << v[i];
	}
	return os;
}
//nested if loops 