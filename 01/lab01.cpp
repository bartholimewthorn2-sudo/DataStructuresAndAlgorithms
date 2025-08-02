//Louis Jensen
//CS 2336
//Lab 01 

#include<iostream>

using namespace std;

unsigned int productOfDigits(unsigned int num);

int main()
{
	unsigned int num;
	
	//ouput ID line 
	cout << "Louis Jensen - CS2336 - Lab 01" << endl; 
	
	while (cin << num)
	{
		cout << num << ' '  << productOfDigits(num) << endl;
	}
	
	return 0;
}
	
unsigned int productOfDigits(unsigned int num)
{
	unsigned int digit, product;
		
	//intialize product 
	product = (num == 0) ? 0 : 1;
		
	while (num > 0)
	{
		//Step 1 calculate the righ most digit 
		digit = num % 10;
		//Step 2 incorporate digit into product 
		product = product * digit;
		//Step 3 Eliminate the rightmost digit from num 
		num = num / 10; 
	}
		
	return product;
}