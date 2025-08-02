//Louis Jensen
//CS 2336
//Lab 05

#include<lab05.h>

bool Rational::isEqualTo(const Rational& other) const    // *this == other
{
	Rational lhs(this->getNumerator(), this->getDenominator());
	Rational rhs(other.getNumerator(), other.getDenominator());
	
	lhs.reduce();
	rhs.reduce();
	
	return lhs.getNumerator() == rhs.getNumerator() &&
		   lhs.getDenominator() == rhs.getDenominator();
}
bool Rational::isNotEqualTo(const Rational& other) const // *this != other
{
	if (isEqualTo(other) == false)
		return true;
	else 
		return false;
}
bool Rational::isLessThan(const Rational& other) const   // *this < other
{
	Rational lhs(this->getNumerator(), this->getDenominator());
	Rational rhs(other.getNumerator(), other.getDenominator());
	
	lhs.reduce();
	rhs.reduce();
	
	int a = lcm(lhs.getDenominator(), rhs.getDenominator());
	
	return ((a/lhs.getDenominator()) * lhs.getNumerator()) < ((a/rhs.getDenominator()) * rhs.getNumerator());
	
}
bool Rational::isLessThanOrEqualTo(const Rational& other) const // *this <= other
{
	if (isLessThan(other) == true || isEqualTo(other) == true)
		return true;
	else
		return false;

}
bool Rational::isGreaterThan(const Rational& other) const // *this > other
{
	return (!isLessThanOrEqualTo(other));
}
bool Rational::isGreaterThanOrEqualTo(const Rational& other) const // *this >= other
{
	if (isGreaterThan(other) == true || isEqualTo(other) == true)
		return true;
	else
		return false;
}