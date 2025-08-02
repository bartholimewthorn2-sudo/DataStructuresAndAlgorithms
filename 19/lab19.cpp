//Louis Jensen
//CS 2336
//Lab 19

#include<iostream>
#include<string>

using namespace std;

bool isPalindrome(string s)
{
	if (s.length() <= 1)
		return true;
	else
	{
		if (toupper(s[0]) == toupper(s[s.length() - 1]))
			return isPalindrome(s.substr(1, s.length() - 2));
		else 
			return false;
	}
}