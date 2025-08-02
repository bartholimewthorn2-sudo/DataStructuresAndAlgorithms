//Louis Jensen
//CS 2336
//lab 27

#include<algorithm>
#include<utility>
#include <vector>
using namespace std;

template<typename T>
pair<T, int> modeUsingIndexing(const vector<T>& v)
{
	vector<T> copy(v); //Copy constructor is O (N) 
	pair<T, int> myResult;
	typename vector<T>::size_type i;
	
	sort(copy.begin(), copy.end());// O(N log N) 
	
	myResult.first = copy[0]; //mode
	myResult.second = 1; //number of times it repeats
	
	T item = copy[0];
	int numcount = 1;
	for (i = 1; i < copy.size(); i++)
	{
		/*
		if (copy[i] == item)
		{
			numcount++;	
		}
		else
		{
			if (numcount > myResult.second)
			{
				myResult.first = item;
				myResult.second = numcount;
			}
			item = copy[i];
			numcount = 1;
		}*/
		if (copy[i] == item)
		{
			numcount++;
		}
		else
		{
			item = copy[i];
			numcount = 1;
		}
		if (numcount > myResult.second)
		{
			myResult.first = item;
			myResult.second = numcount;
		}
	}	
	return myResult;
}

template<typename T>
pair<T, int> modeUsingIterators(const vector<T>& v)
{
	vector<T> copy(v); //Copy constructor is O (N) 
	pair<T, int> myResult;
	typename vector<T>::const_iterator i;
	
	sort(copy.begin(), copy.end());// O(N log N) 
	
	myResult.first = (*copy.begin()); //mode
	myResult.second = 1; //number of 
	T item = *copy.begin();
	int numcount = 1;
	for (i = copy.cbegin() + 1; i < copy.cend(); i++)
	{
		if (*i == item)
		{
			numcount++;	
		}
		else 
		{
			item = *i;
			numcount = 1;
		}
		if (numcount > myResult.second)
		{
			myResult.first = item;
			myResult.second = numcount;
		}
	}
		
	return myResult;
}

template<typename T>
pair<T, int> modeUsingPointers(const vector<T>& v)
{
	vector<T> copy(v); //Copy constructor is O (N) 
	pair<T, int> myResult;
	typename vector<T>::pointer p;
	
	sort(copy.begin(), copy.end());// O(N log N) 
	
	myResult.first = copy[0]; //mode
	myResult.second = 1; //number of 
	
	T item = copy[0];
	int numcount = 1;
	for (p = copy.data() + 1; p < copy.data() + copy.size(); p++) //O(N)
	{
		if (*p == item)
		{
			numcount++;	
		}
		else 
		{
			item = *p;
			numcount = 1;
		}
		if (numcount > myResult.second)
		{
			myResult.first = item;
			myResult.second = numcount;
		}
	}
		
	return myResult;
}

//Can't sort v its a constant, must create copy. 
//use .first and .second to refer to components of a pair which the sort function returns