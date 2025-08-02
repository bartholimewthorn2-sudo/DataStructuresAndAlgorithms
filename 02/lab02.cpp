//Louis Jensen
//CS 2336
//Lab 02 

#include<lab02.h>
#include<cmath>

Rational::Rational()                                      // default constructor
  : Rational (0, 1)
  {}
  
  Rational::Rational(int num, int denom)        // additional constructor
  {
	  setNumerator(num);
	  setDenominator(denom);
  }
  void Rational::setNumerator(int num)          // set numerator to num
  {
	  r[0] = num;
  }
  void Rational::setDenominator(int denom)      // set denominator to denom
  {
	  r[1] = (denom == 0) ? 1 : denom;
  }
  int Rational::getNumerator() const            // return numerator
  {
	  return r[0];
  }
  int Rational::getDenominator() const          // return denominator
  {
	  return r[1];
  }
  void Rational::reduce()                       // Reduce to lowest terms and normalize
  {
	  int myGCD = gcd(getNumerator(), getDenominator());
	  
	  if (getDenominator() < 0)
		  myGCD = -myGCD;
	  
	  setNumerator(getNumerator() / myGCD);
	  setDenominator(getDenominator() / myGCD);
  }
	  
  int Rational::gcd(int m, int n) const         // returns the gcd of m and n
  {
	  int myGCD;
	  
	  if (m == 0)
		  myGCD = abs(n);
	  
	  else if (n == 0)
		  myGCD = abs(m);
	  
	  else //Use Euclid's algorithm 
	  {
		  m = abs(m);
		  n = abs(n);
		  int rem = m % n;
		  
		  while (rem != 0)
		  {
			  m = n;
			  n = rem;
			  rem = m % n;
		  }
		  myGCD = n;
	  }
	  
	  return myGCD;
  }
	  
		  
		  
		  
