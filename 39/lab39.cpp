//Louis Jensen
//CS 2336
//Lab 39

#include <iostream>
#include <string>
#include <stack>
#include <algorithm>
#include <cctype>

using namespace std;

bool isPalindrome(string str)
{
	transform(str.begin(), str.end(), str.begin(), static_cast<int(*)(int)>(toupper));
	stack<char> s, t, u;
	for (uint i = 0; i < str.size(); i++)
	{
		s.push(str[i]);
		t.push(str[i]);
	}
	
	//cout << "before str = " << str << endl;
	
	 
	//        range start, range end, where to insert it, function its applying.
	for (uint i = 0; i < str.size(); i++)
	{
		u.push(s.top());
		s.pop();
	}
	
	while(!u.empty())
	{
		if (u.top() != t.top())
		{
			return false;
		}
		else 
		{
			u.pop();
			t.pop();
		}
	}
		
	return true;
}

/*
Using 3 stacks determine if something is a palindrome. 
	stack<char> s,t,u; sting bottle;
	s->[b][o][t][t][l][e][ ]
	t->[b][o][t][t][l][e][ ]
	take top of one of them, push it on u.
	so u-> [e][l][t][t][o][b]
	t is backwards, u is forwards, because we can only access last element.
	now compare tops of both if there the same pop back and keep going
		if at anypint they are not equal it isnt a palindrome. if they are always equal
		then return true
*/