//Louis Jensen
//CS 2336
//Lab 07

#include<lab07.h>

// overloaded input operator initializes Rational rat from input stream in
istream& operator>>(istream& in, Rational& rat)
{
	int n, d;
	in >> n >> d;
	rat.setNumerator(n);
	rat.setDenominator(d);
	return in;
}
// overloaded output operator prints Rational rat to output stream out
ostream& operator<<(ostream& out, const Rational& rat)
{
	 out << rat.getNumerator() << '/' << rat.getDenominator();
	return out;
 }

Rational& Rational::operator=(const Rational& rhs)                // *this = rhs
{
	if (*this != rhs)
	{
		this->setNumerator(rhs.getNumerator());
		this->setDenominator(rhs.getDenominator());
	}
	return *this;
}

Rational  Rational::operator+(const Rational& addend) const       // returns *this + addend
{
	Rational sum; //Declare a local object
	
	int myLCM = lcm(this->getDenominator(), addend.getDenominator());
	
	//manipulate/edit local object's contents
	sum.setNumerator(myLCM / this->getDenominator() * this->getNumerator() +
	                myLCM / addend.getDenominator() * addend.getNumerator());
	sum.setDenominator(myLCM);
	sum.reduce();
	
	//return the local object
	return sum;
}
Rational  Rational::operator-() const                             // returns -(*this)
{
	 return Rational(this->getNumerator() * -1, this->getDenominator());
}

Rational  Rational::operator-(const Rational& subtrahend) const   // returns *this - subtrahend
{
	return (*this) + -subtrahend;
}

Rational  Rational::operator*(const Rational& multiplicand) const // returns *this * multiplicand
{
	//declare a local object
	Rational multiply;
	
	
	multiply.setNumerator(this->getNumerator() * multiplicand.getNumerator());
	multiply.setDenominator(this->getDenominator() * multiplicand.getDenominator());
	
	multiply.reduce();
	
	//return the local object
	return multiply;
}
Rational  Rational::operator/(const Rational& divisor) const      // returns *this / divisor
{
	return (*this) * divisor.multiplicativeInverse();
}
bool Rational::operator==(const Rational& rhs) const     // *this == rhs
{
	Rational lhs(this->getNumerator(), this->getDenominator());
	Rational rhs2(rhs.getNumerator(), rhs.getDenominator());
	
	lhs.reduce();
	rhs2.reduce();
	
	return ((lhs.getNumerator() == rhs2.getNumerator()) &&
		   (lhs.getDenominator() == rhs2.getDenominator()));
}

bool Rational::operator!=(const Rational& rhs) const     // *this != rhs
{
	if (*this == rhs)
		return false;
	else 
		return true;
}

bool Rational::operator< (const Rational& rhs) const     // *this <  rhs
{
	Rational lhs(this->getNumerator(), this->getDenominator());
	Rational rhs2(rhs.getNumerator(), rhs.getDenominator());
	
	lhs.reduce();
	rhs2.reduce();
	
	int a = lcm(lhs.getDenominator(), rhs2.getDenominator());
	
	return ((a/lhs.getDenominator()) * lhs.getNumerator()) < (a/rhs2.getDenominator() * rhs2.getNumerator());
}

bool Rational::operator<=(const Rational& rhs) const     // *this <= rhs
{
	if (*this < rhs || *this == rhs)
		return true;
	else
		return false;
}

bool Rational::operator> (const Rational& rhs) const     // *this >  rhs
{
	if (*this < rhs || *this == rhs)
		return false;
	else
		return true;
}


bool Rational::operator>=(const Rational& rhs) const     // *this >= rhs
{
	if (*this > rhs || *this == rhs)
		return true;
	else
		return false;
}
