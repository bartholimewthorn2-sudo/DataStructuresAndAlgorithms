//Louis Jensen
//CS 2336 
//Lab 14

#include<iostream>
#include<iomanip>
#include<bits.h>

using namespace std;

void printBinary(int num, ostream& os)
{
	if (num != 0)
	{
		printBinary(static_cast<uint>(num) >> 1, os);
		os << getBit(num, 0);
	}
}