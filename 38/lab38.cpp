//Louis Jensen
//CS 2336
//Lab 38

#include<cmath>
#include<iostream>
#include<vector>
using namespace std;

void bucketSort(vector<uint>& v, uint numDigits)
{
	/*
	 * For each run between 0 and numDigits
	 * 		push each number into its respective bucket based on pow(10,run)
	 *		pop each number out of each bucket
	 */ 
	vector<vector<uint> > buckets;
	for (int i = 0; i < 10; i++)
	{
		buckets.push_back(vector<uint> ());
	}
	for (int i = 0; i < numDigits; i++)
	{
		for (uint j : v)
		{
			buckets[j / static_cast<uint>(pow(10, i)) % 10].push_back(j);
		}	
		v.clear();
		for (vector<uint> bucket : buckets)
		{
			while(!bucket.empty())
			{
				v.push_back(bucket.back());
				bucket.pop_back();
			}
		}
	}
	
}

/*
Bucket Sort
Rows subscripted from 0-9, columns from 0-(n-1)
Each row of a two dimnsional array is refered to as a bucket
Using final didgit of number to determine row, so 220 is row 0, 331 is row 1, 449 is row 9
	This is distribution pass
Based on one's didgit to determine where they are placed in each bucket, refered to as distribution
Take in order from the array so, 220 from row 0, then next in line so 331, and place that back in og
	array, This is a gathering pass
Next do it for the ten's didgit, Will need to clear our 2 dimnsional array, then do it for 10's place
	220 would be row 2, 331 would be row 3, 449 would be row 4, etc...
		This is the second distribution pass
Now do the second gathering pass, put them back in order, clear out array as you pick them up
For these numbers would do one more pass for the 100's place; thrid distribution pass
Then the final gathering pass

let k = maxNumDidgits
	for(i = 0; i < k; i++)
	{
		O(n) Distribution Pass
				+
		O(n) Gathering Pass
	}
	so Bucket sort running time is 2n * k-> (remove constants) -> n  linear run time
	Its a massive memory hog 
	The time the bucket sort takes is always the same, because it always does the same amount of work
*/
/*
Merge Sort
Two recursive calls followed by a call to merge 
mergeSort(v, first, midpt);
mergeSort(v, midpt, last);
merge(v, first, midpt, last);
Takes and breaks up a vector into size 1 where its sorted then works its way back up
uses merge to merge sorted vectors
*/








/*
for (int i = 0; i < numDigits; i++)
	{
		if (v[i] % 10 == 0)
			vector v0[i] = v[i];
		if (v[i] % 10 == 1)
			vector v1[i] = v[i];
		if (v[i] % 10 == 2)
			vector v2[0] = v[i];
		if (v[i] % 10 == 3)
			vector v3[0] = v[i];
		if (v[i] % 10 == 4)
			vector v4[0] = v[i];
		if (v[i] % 10 == 5)
			vector v5[0] = v[i];
		if (v[i] % 10 == 6)
			vector v6[0] = v[i];
		if (v[i] % 10 == 7)
			vector v7[0] = v[i];
		if (v[i] % 10 == 8)
			vector v8[0] = v[i];
		if (v[i] % 10 == 9)
			vector v9[0] = v[i];
	}
	v.clear();
	for (int i = 0; i < numDigits; i++)
		v.insert(v0[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v1[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v2[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v3[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v4[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v5[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v6[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v7[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v8[i])
	for (int i = 0; i < numDigits; i++)
		v.insert(v9[i])
	*/