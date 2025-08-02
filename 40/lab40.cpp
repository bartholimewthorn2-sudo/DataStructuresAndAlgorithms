//Louis Jensen
//CS 2336
//Lab 40 

#include<string>
#include<stack>
#include <iostream>
using namespace std;

bool isNestedCorrectly(string str)
{

	stack<char> s;
	for (uint i = 0; i < str.size(); i++)
	{
		if (str[i] == '(' || str[i] == '[' || str[i] == '{')
			s.push(str[i]);
		
		if (str[i] == ']' || str[i] == '}')
		{
			if (s.empty() || (str[i] != (s.top() + 2)) )
			{
					
					return false;
			}
			s.pop();
		}
		if (str[i] == ')' )
		{
			if (s.empty() || str[i] != (s.top() + 1))
			{
				
				return false;
			   
			} 
			
			s.pop();
		}
			
	}
	
	return s.empty();
}