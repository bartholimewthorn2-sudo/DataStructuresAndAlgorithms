//Louis Jensen
//CS 2336
//Lab 10 

#include<lab10.h>

IntegerSet IntegerSet::operator+(const IntegerSet& rhs) const // union
{
	IntegerSet myUnion; //Declare a local object 
	
	//Manipulate the local object
	for (uint e = 0; e < N; ++e)
	{
		if (this->isMember(e) || rhs.isMember(e))
		{
			myUnion = myUnion + e;
		}
	}
	return myUnion; //Reuturn the local object
}
IntegerSet IntegerSet::operator*(const IntegerSet& rhs) const // intersection
{
	IntegerSet myIntersection; //Declare a local object 
	
	//Manipulate the local object
	for (uint e = 0; e < N; ++e)
	{
		if (this->isMember(e) && rhs.isMember(e))
		{
			myIntersection = myIntersection + e;
		}
	}
	return myIntersection; //Reuturn the local object
}
IntegerSet IntegerSet::operator-(const IntegerSet& rhs) const // difference
{
	IntegerSet myDifference; //Declare a local object 
	
	//Manipulate the local object
	for (uint e = 0; e < N; ++e)
	{
		if (this->isMember(e) && !rhs.isMember(e))
		{
			myDifference = myDifference + e;
		}
	}
	return myDifference; //Reuturn the local object
}
IntegerSet IntegerSet::operator/(const IntegerSet& rhs) const // symmetric diff
{
	return (rhs + *this) - (rhs * (*this));
}
	
 