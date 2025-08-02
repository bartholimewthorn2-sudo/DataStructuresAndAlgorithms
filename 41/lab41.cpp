//Louis Jensen
//CS 2336
//Lab 41

#include <stack>
#include <regex>
#include <iostream>
#include <string>

using namespace std;

int precedence(char);
void infix2Postfix(string infix, ostream& out)
{
	stack<char> x;
	
	for (uint i = 0; i < infix.size(); i++)
	{
		if(isspace(infix[i]))
		{
			continue;
		}
		else if (infix[i] == '(')
		{
			x.push(infix[i]);
		}
		else if (isupper(infix[i]))
		{
			out << infix[i] << ' ';
		}
		else if (infix[i] == '/' || infix[i] == '*' || 
				 infix[i] == '+' || infix[i] == '-')
		{
			while(!x.empty() && x.top() != '(' && precedence(x.top()) >= precedence(infix[i]))
			{
				out << x.top() << ' ';
				x.pop();
			}
			x.push(infix[i]);
		}
		else 
		{
			while(!x.empty() && x.top() != '(')
			{
				out << x.top() << ' ';
				x.pop();
			}
			if (x.empty())
			{
				out << "Error: Unbalanced Parentheses";
				return;
			}
			else 
			{
				x.pop();
			}
		}
		
	}
	while(!x.empty())
		{
			out << x.top() << ' ';
			x.pop();
		}	
}
int precedence(char c)
{
	if(c == '/' || c == '*')
		return 2;
	else if (c == '-' || c == '+')
		return 1;
	return 0;
}