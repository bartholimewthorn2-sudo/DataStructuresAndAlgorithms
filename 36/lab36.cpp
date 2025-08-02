//Louis Jensen
//CS 2336
//Lag 36

#include <cmath>
#include <d_matrix.h>
#include <lab36.h>
#include <iostream>
#include <iomanip>
ostream& operator<<(ostream& out, const Spiral& spiral)
{
	int n = spiral.data.rows();
	int i, j;
	double f = log(n);
	int k = f + 1;
  for (i = 0; i < n; ++i)
    for (j = 0; j < n; ++j)
      out << right << setw(k) << spiral.data[i][j] << (j < n - 1 ? ' ' : '\n');
  return out;
 
}

void Spiral::initialize(int n)
{
	data.resize(n, n);
	 for (int i = 0; i < n; ++i)
		for (int j = 0; j < n; ++j)
			data[i][j] = 0;
}

void Spiral::build()
{
	int n = data.cols();
	int r = -1;
	int c = -1;
	int k = 1;
	
	while (k <= (n * n))
	{
		//Start East
		c++, r++;
		while (c < n && data[r][c] == 0)
		{
			data[r][c] = k;
			c++; 
			k++; 
			//cout << "loop 1\n";
		}
		//Go South
		r++, c--;
		while (r < n && data[r][c] == 0)
		{
			data[r][c] = k;
			r++;
			k++;
			//cout << "loop 2\n";
		}
		//Go West 
		r--, c--;
		while(c >= 0 && data[r][c] == 0)
		{
			data[r][c] = k;
			c--;
			k++;
			//cout << "loop 3\n";
		}
		//Go North
		r--, c++;
		while (r >= 0 && data[r][c] == 0)
		{
			data[r][c] = k;
			r--;
			k++;
			//cout << "loop 4\n";
		}
	}
}

/*
Initialize square in spiral pattern
Start upper left, go right until end, then down until end, then left
	then up spiraling until your out of space.
Look at 35 to help figure out how to print.
Build function is where we populate its contents
Columns of display should all be same width = to width of largest elements
	n * n, none can be larger than this so discover its width
		take log base 10 of n ^ 2; take intger portion and add 1
		so if n = 5 log base 1 = 1.51321421 take the one add 1 = 2
--------------------------------------------------------------------
n is number of rows and columns example 5X5
Intialize all elements to 0, row = -1, col = -1; k is what were putting in
in loop-> while (k <= n * n)
{
	go east; if started at -1 change row and col to 0 so add 1 to both.
	r++, c++;
	while (c < n && data[r][c] != 0)
	{
		data[r][c] = k;
		c++; go over 1 in columns so left 
		k++; we are inserting one greater each time spiraling 
	}
	when it finished east were 1 past the c (at 5) so we increment r++, decrement c--
	go south
	r++, c--;
	while (r < n && data[r][c] != 0)
	{
		data[r][c] = k;
		r++;
		k++;
	}
	go west
	r--, c--;
	while(c > n && data[r][c] != 0)
	{
		data[r][c] = k;
		c--;
		k++;
	}
	got north
	r--, c++
	while (r > n && data[r][c] != 0)
	{
		data[r][c] = k;
		r--;
		k++
	}
}
*/