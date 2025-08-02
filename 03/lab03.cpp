//Louis Jensen
//CS 2336 
//Lab 03

#include<lab03.h>
#include<cmath>// for abs

 Rational Rational::add(const Rational& addend) const     // Addition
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
 Rational Rational::additiveInverse() const               // Returns the additive inverse
 {
	 return Rational(this->getNumerator() * -1, this->getDenominator());
 }
 
 Rational Rational::subtract(const Rational& subtrahend) const // Subtraction
 { 
	 Rational addend = subtrahend.additiveInverse();
	 Rational differnce = this->add(addend);
	 
	 return differnce;
 }
 
 Rational Rational::multiply(const Rational& multiplicand) const // Multiplication
 {
	//declare a local object
	Rational multiply;
	
	
	multiply.setNumerator(this->getNumerator() * multiplicand.getNumerator());
	multiply.setDenominator(this->getDenominator() * multiplicand.getDenominator());
	
	multiply.reduce();
	
	//return the local object
	return multiply;
 }
 Rational Rational::multiplicativeInverse() const         // Returns the multiplicative inverse
 {
	Rational multInverse;
	
	multInverse.setNumerator(this->getDenominator());
	multInverse.setDenominator(this->getNumerator());
	
	return multInverse;
}
 Rational Rational::divide(const Rational& divisor) const   // Division
 {
	Rational division; 
	
	division.setNumerator(this->getDenominator());
	division.setDenominator(this->getNumerator());
	
	division.setNumerator(this->getNumerator() * divisor.getNumerator());
	division.setDenominator(this->getDenominator() * divisor.getDenominator());
	
	division.reduce();
	
	
	return division;
}
 ostream& Rational::print(ostream& os) const              // Print Rational to output stream 
 {
	 os << getNumerator() << '/' << getDenominator();
	return os;
 }
 
 istream& Rational::read(istream& is)                     // Read Rational from input stream
 {
	 int n, d;
	 is >> n >> d;
	 this->setNumerator(n);
	 this->setDenominator(d);
	 return is;
 }
 int Rational::lcm(int m, int n) const                    // returns the least common multiple of m and n
 {
	 if (m == 0 || n == 0)
		 return 0;
	 else 
		 return abs(m * n) / gcd(m, n);
 }