//Louis Jensen
//CS 2336
//lab 26

#include<cmath>
#include <vector>

using namespace std;

int meanUsingIndexing(const vector<int>& v)
{
	vector<int>::size_type i;	
	double sum = 0; //accumulator
	
	//loop through the elements of vector v adding the elemts 
	for (i = 0; i < v.size(); i++)
	{
		sum += v[i]; // sum += v.at(i); alternative way to index a vector using at function
	}
	
	return round(sum / v.size());
}
int meanUsingIterators(const vector<int>& v)
{
	vector<int>::const_iterator i;
	double sum = 0;
	
	//loop through the elements of vector v adding the elemts 
	for (i = v.cbegin(); i < v.cend(); i++) //c means constant for iterators 
	{
		sum += *i; 
	}
	
	return round(sum / (v.cend() - v.cbegin()));
	
}
int meanUsingPointers(const vector<int>& v)
{
	vector<int>::const_pointer p;
	double sum = 0;
	
	//loop through the elements of vector v adding the elemts 
	for (p = v.data(); p < (v.data() + v.size()); p++) //c means constant for iterators 
	{
		sum += *p; 
	}
	return round(sum / ((v.data() + v.size()) - v.data()));
}


/*
 explictly passed at vector of N, no templates needed. 
 begin() // returns address of first elements 
 end() // returns address of space beyond final element 
 end() - begin() = size of vector
 end = begin + size;
 actual last element is end() - 1;
 iterators like pointers;
 */