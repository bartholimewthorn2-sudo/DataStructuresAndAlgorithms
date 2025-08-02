//Louis Jensen
//CS 2336
//Lab 06

#include<lab06.h>

IntegerSet IntegerSet::Union(const IntegerSet& otherSet) const
{
	IntegerSet myUnion; //Declare a local object 
	
	//Manipulate the local object
	for (uint e = 0; e < N; ++e)
	{
		if (this->isMember(e) || otherSet.isMember(e))
		{
			myUnion.insertElement(e);
		}
	}
	return myUnion; //Reuturn the local object
}
IntegerSet IntegerSet::intersection(const IntegerSet& otherSet) const
{
	IntegerSet myIntersection; //Declare a local object 
	
	//Manipulate the local object
	for (uint e = 0; e < N; ++e)
	{
		if (this->isMember(e) && otherSet.isMember(e))
		{
			myIntersection.insertElement(e);
		}
	}
	return myIntersection; //Reuturn the local object
}
IntegerSet IntegerSet::difference(const IntegerSet& otherSet) const
{
	IntegerSet myDifference; //Declare a local object 
	
	//Manipulate the local object
	for (uint e = 0; e < N; ++e)
	{
		if (this->isMember(e) && !otherSet.isMember(e))
		{
			myDifference.insertElement(e);
		}
	}
	return myDifference; //Reuturn the local object
}
IntegerSet IntegerSet::symmetricDifference(const IntegerSet& otherSet) const
{
	//Declare local object
	IntegerSet mySymmetricDif; 
	
	//Manipulate/populate local object 
	for (uint e = 0; e < N; ++e)
	{
		if (this->isMember(e) != otherSet.isMember(e))
		{
			mySymmetricDif.insertElement(e);
		}
		else if(this->isMember(e) && otherSet.isMember(e))
		{
			mySymmetricDif.deleteElement(e);
		}
	}
	return mySymmetricDif;
}
	
