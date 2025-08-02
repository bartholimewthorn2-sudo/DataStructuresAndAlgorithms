//Louis Jensen
//CS 2336 
//Lab 15 

#include<iostream>
#include<iomanip>
#include<bits.h>

void printOctal(int num, ostream& os)
{
	if (num != 0)
	{
		printOctal(static_cast<uint>(num) >> 3, os);
		os << getBits(num, 0, 3);
	}
}