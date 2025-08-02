//Louis Jensen
//CS 2336
//Lab 31 

#include<algorithm>
#include<iomanip>
#include<iostream>
#include<string>
#include<vector>

using namespace std;

const string ID = "Louis Jensen - CS 2336 - Lab31\n\n";

int main()
{
	string inputLine;
	vector<string> filenames;
	
	//Output ID Line
	cout << ID;
	
	//Ouput Horizontal line of 60 dashes
	cout << setfill('-') << setw(60) << '-' << setfill(' ') << endl;
	
	//read from the datafile line by line, with each line representing a file name
	uint l = 0;
	while (getline(cin, inputLine))
	{	
		filenames.emplace_back(inputLine); //figure out l in this loop, l is longest filename
		if (inputLine.length() > l)
				l = inputLine.length();
	}
	
	//sort the vector of filenames using the built in algorthym sort
	sort(filenames.begin(), filenames.end());
	
	//assign values for f, c, and r;
	int F = filenames.size(); 
	int C = (60 - l)/(l + 2) + 1; // Number of columns
	int R = 0; // number of rows 
	
	//rounding up if there is a remainder in R 
	if (F % C > 0)
		R = F/C + 1;
	else
		R = F/C;
	
	//C = F/R; // recalculating C with R 
	
	//output the list of filenames 
	for (int row = 0; row < R; row++)
	{
		for(int col = 0; col*R + row < F; col++)
		{		
			cout << setw((col==C-1)? l : l+2) << left << filenames[col*R + row];
		}
		cout << '\n';
	}
	return 0;
	
}

/*Rightmost column will be L wide, If total is 60 and one takes L, then we have
	C = (60 - L)/(L + 2) + 1; this is the amount of columns there will be 
We should use as few Rows (R) as possible, we know # of file names and columns 
	R = F/C; Round it up. where F = File names, and C is the columns previously calculated
		if (F % C > 0), R + 1; To cover if we need to round 
Double loops, Rows outer, Column inner.
F = 14, C = 4, so R = 4. First one is R + i, then 2R + i, then 3R + i; 
Will need to read all filenames in, and store the length of the longest one. 
Must be left justified, Print extacly 60 dashes
once you know number of rows, go back and recalculate number of columns as f/r 
*/