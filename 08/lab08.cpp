//Louis Jensen
//CS 2336 
//Lab 08

#include<lab08.h>

// overloaded output operator for printing IntegerSet set to
// output stream out
ostream& operator<<(ostream& out, const IntegerSet& set)
{
	bool first = true;
	if (set.cardinality() == 0)
	{
		out << static_cast<char>(216) << endl;
	}
	else
	{
		out << '{';
		for (uint e = 0; e < N; ++e)
		{		
			if (set.isMember(e))
			{
				if (first == true)
					first = false;
				else 
					out << ',';
				out << e;
			}
			
		}
		out << '}'<< endl;
	}
	return out;
}

IntegerSet IntegerSet::operator+(uint e) const     // if e is valid and not a member of
                                        //   the set, insert e into set
{
	IntegerSet copy(*this); //copy = *this
	
	
	if (this->isValid(e) && !this->isMember(e))
	{
		copy.bitVector[this->word(e)] = setBit(this->bitVector[this->word(e)], this->bit(e), 1);
	}
	return copy;
}
											
IntegerSet IntegerSet::operator-(uint e) const     // if e is valid and a member of
                                        //   the set, delete e from set
{
	if(isValid(e) && isMember(e))
	{
		
		this->bitVector[this->word(e)] = setBit(this->bitVector[this->word(e)], this->bit(e), 0);
	}
	
	return *this;
}
											
IntegerSet IntegerSet::operator-() const           // complement of a Set
{
	IntegerSet a;
	
		//Loop through the universe checking if e is a memeber of rhs
		for (uint e = 0; e < N; ++e)
		{
			if (!this->isMember(e))
			{
				//*this = *this + e;
				a.bitVector[a.word(e)] = setBit(a.bitVector[a.word(e)], a.bit(e), 1);
			}
		}	
	return a;
}
IntegerSet& IntegerSet::operator=(const IntegerSet& rhs) // *this = rhs
{
	if (this != &rhs)
	{
		//Loop through the universe checking if e is a memeber of rhs
		for (uint e = 0; e < N; ++e)
		{
			if (rhs.isMember(e))
			{
				//*this = *this + e;
				this->bitVector[this->word(e)] = setBit(this->bitVector[this->word(e)], this->bit(e), 1);
			}
			else 
			{
				//*this = *this - e;
				this->bitVector[this->word(e)] = setBit(this->bitVector[this->word(e)], this->bit(e), 0);
			}
		}	
	}
	return *this;
}