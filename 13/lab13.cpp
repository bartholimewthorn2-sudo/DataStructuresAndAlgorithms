//Louis Jensen
//CS 2336 
//Lab 13

#include<iostream>
#include<iomanip>
#include<bits.h>

using namespace std;

int countOneBits (int num)
{
	return (num != 0)? getBit(num,0) + countOneBits(static_cast<uint>(num) >> 1) : 0;
}