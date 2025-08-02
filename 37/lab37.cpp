//Louis Jensen
//CS 2336
//Lab 37 

#include<lab37.h>
#include<iomanip>
ostream& operator<<(ostream& out, const Sudoku& puzzle)
{
	int n = puzzle.gameBoard.rows();
	int i, j;
	for (i = 0; i < n; ++i)
	{
		for (j = 0; j < n; ++j)
		{
			out << setw(1) << left << puzzle.gameBoard[i][j] << " ";
		}
		out << endl;
	}
	return out;
}
istream& operator>>(istream& in, Sudoku& puzzle)
{
	int n = puzzle.gameBoard.rows();
	for (int i = 0; i < n; ++i)
	{
		int input;
		in >> input;
		puzzle.gameBoard[i][0] = input / 1000;
		puzzle.gameBoard[i][1] = input / 100 % 10;
		puzzle.gameBoard[i][2] = input / 10 % 10;
		puzzle.gameBoard[i][3] = input % 10;
	}
	return in;
}
Sudoku::Sudoku()
{
	gameBoard.resize(4, 4);
}
bool Sudoku::isValid() const
{
	int row = 4, col = row;
	for (int i = 0; i < row; i++)
	{
		for (int j = 1; j < col; j++)
		{
			if ((gameBoard[i][0]) == (gameBoard[i][j]))
				return false;
			if (gameBoard[i][j] != 1 && gameBoard[i][j] != 2 && gameBoard[i][j] != 3 && gameBoard[i][j] != 4)
				return false;
		}
	}
	for (int i = 1; i < row - 1; i++)
	{
		for (int j = 0; j < col; j++)
		{
			if ((gameBoard[j][0]) == (gameBoard[j][i]))
				return false;
			if (gameBoard[i][j] != 1 && gameBoard[i][j] != 2 && gameBoard[i][j] != 3 && gameBoard[i][j] != 4)
				return false;
		}
	}
	if (gameBoard[0][0] == gameBoard[1][1])
		return false;
	if (gameBoard[2][0] == gameBoard[3][1])
		return false;
	if (gameBoard[0][2] == gameBoard[1][3])
		return false;
	if (gameBoard[2][2] == gameBoard[3][3])
		return false;
	if (gameBoard[0][1] == gameBoard[1][0])
		return false;
	if (gameBoard[3][0] == gameBoard[1][2])
		return false;
	if (gameBoard[2][1] == gameBoard[3][0])
		return false;
	if (gameBoard[2][3] == gameBoard[3][2])
		return false;
			
	return true;
}
/*
Take sudoku puzzel, make sure 1,2,3,4 appear in each row once, columns once,
	and 2X2 square once. Verify it is a valid sudoku puzzel 
Need input operator, check 35 to help, and ouput. 
isValid determines if an arrangement is legal or not. 
*/