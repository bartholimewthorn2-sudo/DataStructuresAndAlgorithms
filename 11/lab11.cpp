//Louis Jensen
//CS 2336
//Lab 11 

#include<lab11.h>

bool IntegerSet::operator==(const IntegerSet& rhs) const // Test for equality
{
	IntegerSet rhs2;
	for (uint e = 0; e < N; ++e)
	{
		if (this->isMember(e) != rhs2.isMember(e))
			return false;
	}
	return true;
}
bool IntegerSet::operator<=(const IntegerSet& rhs) const // Subset
{
	IntegerSet rhs2;
	for (uint e = 0; e < N; ++e)
	{
		if (!rhs.isMember(e) && this->isMember(e))
			return false;
	}
	return true;
}
bool IntegerSet::operator< (const IntegerSet& rhs) const // Proper Subset
{
	return (*this <= rhs) && !(*this == rhs);
}

//for (uint e = 0; e < N; ++e)	