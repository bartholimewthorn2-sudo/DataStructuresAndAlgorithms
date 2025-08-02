//Louis Jensen
//CS 2336
//Lab 43 

#include<cmath>
#include<iostream>
#include<vector>
#include<queue>

using namespace std;

void bucketSort(vector<uint>& v, uint numDigits)
{
	/*
	 * For each run between 0 and numDigits
	 * 		push each number into its respective bucket based on pow(10,run)
	 *		pop each number out of each bucket
	 */ 
	vector<queue<uint> > buckets;
	for (int i = 0; i < 10; i++)
	{
		buckets.push_back(queue<uint>());
	}
	for (uint i = 0; i < numDigits; i++)
	{
		for (uint j : v)
		{
			buckets[j / static_cast<uint>(pow(10, i)) % 10].push(j);
		}	
		v.clear();
		for (queue<uint> bucket : buckets)
		{
			while(!bucket.empty())
			{
				v.push_back(bucket.back());
				bucket.pop();
			}
		}
	}
	
}
/*
Change bucket sort to be a vector of queue's 
change its defintion and make a few minor changes 
pop and push differnt function calls
*/