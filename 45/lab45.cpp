//Louis Jensen
//CS 2336
//Lab 45

#include <list>
#include <lab45.h>
#include <algorithm>

using namespace std;
BigInt::BigInt()                                       // constructor; digits = 0
{
	this->sign = ZERO;
	this->digits.push_front('0');
}
BigInt::BigInt( int num )                              // constructor; digits = num
{
	if (num == 0)
	{
		this->digits.push_back('0');
		this->sign = ZERO;
	}
	else if (num < 0)
	{
		this->sign = NEGATIVE;
		num *= -1;
	}
	else 
		this->sign = POSITIVE;
	while (num != 0)
	{
		digits.push_back((num % 10) + '0');
		num /= 10;
	}
	
}
BigInt::BigInt( const string str )                     // constructor; digits = str
{
	if (fsaForInt(str))
	{
		string::const_reverse_iterator itr;
		
		this->sign = POSITIVE;
		
		for (itr = str.crbegin(); itr < str.crend(); itr++)
		{
			if(isspace(*itr))
				;
			else if (isdigit(*itr))
			{
				this->digits.push_back(*itr);
			}
			else if (*itr == '-')
				this->sign = NEGATIVE;
		}
	}
	else
	{
		this->digits.push_back('0');
		this->sign = ZERO;
	}
	while (!(this->digits.empty()) && (this->digits.back() == ('0')))
		digits.pop_back();
	if (this->digits.empty())
	{
		digits.push_back('0');
		this->sign = ZERO;
	}
}
BigInt::BigInt( const BigInt& other )                  // copy constructor
{
	this->sign = other.sign;
	this->digits = other.digits;
}
	

bool    BigInt::operator==( const BigInt& rhs ) const // Equality
{
	list<char>::const_iterator left = this->digits.cbegin(); 
	list<char>::const_iterator right = rhs.digits.cbegin(); 
	if (this->digits.size() != rhs.digits.size() || this->sign != rhs.sign)
	{
		return false;
	}
	for (; left != this->digits.end(), right != rhs.digits.end(); left++, right++)
	{
		if (*left != *right)
			return false;
	}
		
	return true;
}
bool    BigInt::operator< ( const BigInt& rhs ) const // Less Than
{
	list<char>::const_reverse_iterator left = this->digits.crbegin(); 
	list<char>::const_reverse_iterator right = rhs.digits.crbegin();

	if (rhs == *this)
		return false;
	
	if (this->sign == ZERO && rhs.sign == NEGATIVE)
		return false;
	if (this->sign == ZERO && rhs.sign == POSITIVE)
		return true;
	
	if (this->sign == POSITIVE) {
		if (!(rhs.sign == POSITIVE))
			return false;
		else if (this->digits.size() != rhs.digits.size())
			return (this->digits.size() < rhs.digits.size());
		else 
		{
			for (; left != this->digits.crend(), right != rhs.digits.crend(); left++, right++)
			{
				if (*left > *right)
					return false;
				else if (*left < *right)
				{
					return true;
				}
			}
			return true;
		}
	}
	
	if (this->sign == NEGATIVE) {
		if (rhs.sign != NEGATIVE)
			return true;
		else if (this->digits.size() != rhs.digits.size())
			return (this->digits.size() > rhs.digits.size());
		else 
		{
			for (; left != this->digits.crend(), right != rhs.digits.crend(); left++, right++)
			{
				if (*left < *right)
					return false;
				else if (*left > *right)
				{
					return true;
				}
			}
			return true;
		}
	}
}
