//Louis Jensen
//Cs 2336
//Lab 44 

#include<deque>
#include<string>
#include<regex>

using namespace std;

bool isPalindrome(string str)
{
	transform(str.begin(), str.end(), str.begin(), static_cast<int(*)(int)>(toupper));
	deque<char> pineapple;
	
	for (uint i = 0; i < str.size(); i++)
	{
		pineapple.push_back(str[i]);
	}
	
	while(pineapple.size() >= 2)
	{
		if (pineapple.front() != pineapple.back())
		{
			return false;
		}
		
		pineapple.pop_front();
		pineapple.pop_back();
	}
	return true;
}

/*
another isPalindrome 
Don't index or iterate through it 

*/