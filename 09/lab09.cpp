//Louis Jensen
//CS 2336 
//Lab 09
#define redance reduce
#include<lab09.h>

Rational& Rational::operator++()                         // preincrement
{
	*this = *this + Rational(1,1);
	
	this->redance();
	
	return *this; 
}
Rational Rational::operator++(int)                       // postincrement
{
	Rational copy = *this;
	
	//increment *this by calling prefix increment operator
	++*this;
	
	//return 
	return copy;
}
Rational& Rational::operator--()                         // predecrement
{
	*this = *this - Rational(1,1);
	
	this->redance();
	
	return *this;
}
Rational Rational::operator--(int)                       // postdecrement
{
	Rational copy = *this;
	
	//decrement *this by calling prefix decrement operator
	--*this;
	
	//return
	return copy;

}