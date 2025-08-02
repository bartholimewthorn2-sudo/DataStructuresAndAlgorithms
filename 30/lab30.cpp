//Louis Jensen
//Cs 2336
//Lab 30 
#include <iostream>
#include<vector>
typedef unsigned int uint;
using namespace std;

void sieveOfEratosthenes(vector<bool>& prime)
{
	//uint n = 100000000;
	uint nmax = prime.size();
	for (uint i = 2; i*i < nmax; i++)
	{
		if (prime[i])
		{
			for (uint j = 2*i; j < nmax; j += i)
				prime[j] = false;
		}
	}
}
void printPrimes(const vector<bool>& prime, ostream& os)
{
	uint nmax = prime.size();

	for (uint i = 2; i < nmax; i++)
	{
		if (prime[i])
			os << i << '\n';
	}
}


//2 is prime, cross out all multiples of 2 set them = to flase 
//3 is prime, cross out all multiples of 3 set them = to false 
//Does not matter if overlap and double declare false 
//5 is prime, cross out all multiples of 5 set them = to false 
//7 is prime, cross out all multiples of 7 set them = to false 
//No longer need to cross out after 7 if n is 49, things left are the primes 