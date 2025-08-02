//Louis Jensen
//CS 2336 
//Lab 15 

#include<iostream>
#include<iomanip>
#include<bits.h>

void printHexadecimal(int num, ostream& os)
{
	if (num != 0)
	{
		printHexadecimal(static_cast<uint>(num) >> 4, os);
		if (getBits(num, 0, 4) > 9)
		{
			uint c = getBits(num, 0, 4);
			if (c == 10)
				os << 'A';
			else if (c == 11)
				os << 'B';
			else if (c == 12)
				os << 'C';
			else if (c == 13)
				os << 'D';
			else if (c == 14)
				os << 'E';
			else if (c == 15)
				os << 'F';
		}	
		else 
			os << getBits(num, 0, 4);
	}
}