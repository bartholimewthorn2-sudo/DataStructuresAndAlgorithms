//Louis Jensen
//CS 2336
//Lab 42

#include <regex>
#include <queue>
#include <stack>

using namespace std;

bool isPalindrome(string str)
{
	transform(str.begin(), str.end(), str.begin(), static_cast<int(*)(int)>(toupper));
	stack<char> x;
	queue<char> y;
	
	for (uint i = 0; i < str.size(); i++)
	{
		x.push(str[i]);
		y.push(str[i]);
	}
	for (uint i = 0; i < str.size(); i++)
	{
		if (y.front() != x.top())
			return false;
	}
	return true;
			
}


/*
redo of 39 and 19 
isPalindrone using a single stack and single que 
stack s
queue q 
push the string onto both of the stack and que 
stack is backwards, que is forwards 
need to write own function to compare the two no prebuild for que = stack
follow 39 guide if stuck 
*/