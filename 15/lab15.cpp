//Louis Jensen
//CS 2336 
//Lab 15 

#include<iostream>
#include<iomanip>
#include<bits.h>

void printQuaternary(int num, ostream& os)
{
	if (num != 0)
	{
		printQuaternary(static_cast<uint>(num) >> 2, os);
		os << getBits(num, 0, 2);
	}
}