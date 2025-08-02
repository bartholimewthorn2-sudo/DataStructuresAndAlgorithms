//Louis Jensen
//Cs 4301 
//Lab 02

#include<iostream>
#include<string> 

using namespace std; 

int isValid()
{
	string str;
	while(cin >> str)
	{
		for (uint i = 0; i <= (str.length()- 2); i++)
		{
			if (str[i] == 'a')
				goto endLoop;
			else if ((str[i + 1] == 'b') && (str[i + 2] == 'b'))
				return false;
			else if (i == 0 && (str[i] == 'b') && (str[i + 1] == 'b'))
				return false;
			else if ((i == str.length()) && (str[i - 1] == 'b') && (str[i] == 'b'))
				return false;
			endLoop:;
		}
	}
	return true; 
}