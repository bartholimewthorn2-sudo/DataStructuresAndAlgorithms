//Louis Jensen
//CS 2336 
//Lab 18 

#include<iostream>
#include<iomanip>
#include<bits.h>

void printBase32(int num, ostream& os)
{
	char alpha[] = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H',
	'I', 'J', 'K', 'L', 'M', 'N', 'O' ,'P', 'Q', 'R', 'S', 'T', 'U', 'V'};
	if (num != 0)
	{
		printBase32(static_cast<uint>(num) >> 5, os);
		os << alpha[getBits(num, 0, 5)];
	}
}