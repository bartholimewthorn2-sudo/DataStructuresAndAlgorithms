//Louis Jensen
//CS 2336
//Lab 46 

#include <lab46.h>
#include <iostream>
BigInt  operator+ ( const BigInt& rhs ) const // Addition
{
	if (this.sign == ZERO)
		return rhs;
	else if (rhs.sign == ZERO)
		return *this;
	else if (this->sign == rhs.sign)
	{
		
}
BigInt  operator- ( const BigInt& rhs ) const; // Subtraction
{
	 BigInt subtrahend(rhs);
	 
	 if (subtrahend.sign == NEGATIVE)
		 subtrahend.sign = POSITIVE;
	 else if ( subtrahend.sign == POSITIVE)
		 subtrahend.sign = NEGATIVE;
	 
	 return *this + subtrahend;
}
/*
Use copy constructer to make copies
Able to edit them if copy made. 
Added 0 to make the arrays = length 

*/