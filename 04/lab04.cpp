//Louis Jensen
//CS 2336
//Lab 04 

#include<lab04.h>

IntegerSet::IntegerSet()                           // initializes the set to the empty set
{
	//allocate the storage for bit vector
	this->allocateStorage();
	
	//loop through the universe setting each bit to zero
	for (uint e = 0; e < N; ++e)
	{
		this->deleteElement(e);
	}
}
IntegerSet::IntegerSet(const IntegerSet& otherSet) // copy constructor
{
	if (this->bitVector != nullptr)
		delete [] this->bitVector;
}
IntegerSet::~IntegerSet()                          // destructor
{
	
}
bool IntegerSet::isMember(uint e) const            // returns true if e is a member of the set and false otherwise 
{
	//getbit: get vale of bit n in work
	//unsigned int getbit(unsigned int word, int n)
	
	return this-> isValid(e) && getBit(this->bitVector[this->word(e)], this->bit(e));
}
uint IntegerSet::cardinality() const               // cardinality of a set
{
	return 5;
}
void IntegerSet::insertElement(uint e)             // if e is valid and not a member of the set, insert e into set
{
	// setBit: return value with bit n set to v(0 or 1).
	// unsigned int setBit(unsigned int word, int n, unsigned int v
	
	if (this->isValid(e) && !this->isMember(e))
	{
		this->bitVector[this->word(e)] = setBit(this->bitVector[this->word(e)], this->bit(e), 1);
	}
}
void IntegerSet::deleteElement(uint e)             // if e is valid and a member of the set, delete e from set pattern after insertElement use 0  
{
	if(isValid(e) && isMember(e))
	{
		insertElement(e);
		e = 0;
	}
}
IntegerSet IntegerSet::complement() const          // complement of a Set
{
	// Declare local object
	IntegerSet myComplement;
	for(uint e = 0; e < N; ++e)
	{
		if (isMember(!e))
			insertElement(e);
	}
	//return local object
	return myComplement;
}

ostream& IntegerSet::print(ostream& os) const
{
	if (this->cardinality()==0)
	{
		os << static_cast<char>(216) << endl;
	}
	else
	{
		os << '{';
		//...
		os << '}' << endl;
	}
	return os;
}

bool IntegerSet::isValid(uint e) const             // 0 <= e < N
{
	if (e >= 0 && e < N)
		return true;
	else 
		return false;
}