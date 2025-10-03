// Assignment 2 3400.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
#include "ThreeDBingoBoard.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>


	// Should return true if the indices i, j and k correspond to the 
	// centre square and false otherwise.
	bool CentreSquare(int i, int j, int k)
	{
		if (i,j,k == 0)
			return (true)
		else 
			return (false)
	}

	void AllocateBoard(vector<vector<vector<ThreeDBingoSquare>>>&board)
	{
		for (int i = 0; i < BOARD_DIM; i++)
		{
			vector<vector<ThreeDBingoSquare>> twoDBoard;
			for (int j = 0; j < BOARD_DIM; j++)
			{
				vector<ThreeDBingoSquare> BoardRow;
				for (int k = 0; k < BOARD_DIM; k++)
				{
					ThreeDBingoSquare tempsquare;
					tempsquare.number = -1;
					tempsquare.covered = false;
					BoardRow.push_back(tempsquare);
				}
				twoDBoard.push_back(BoardRow);
			}
			board.push_back(twoDBoard);
		}
	}

	void PrintBoard(const ThreeDBingoBoard board)
	{
		for (int i = 0; i < BOARD_DIM; i++)
		{
			for (int j = 0; j < BOARD_DIM; j++)
			{
				for (int k = 0; k < BOARD_DIM; k++)
				{
					if (board[i][j][k].covered)
					{
						cout << "X" << " ";
					}
					else
					{
						cout << board[i][j][k].number << " ";
					}
				}
				cout << endl;
			}
			if (i != BOARD_DIM - 1)
			{
				cout << endl;
			}
		}
	}

	void ReadBoard(ThreeDBingoBoard & board)
	{
		AllocateBoard(board);
		for (int i = 0; i < BOARD_DIM; i++)
		{
			for (int j = 0; j < BOARD_DIM; j++)
			{
				for (int k = 0; k < BOARD_DIM; k++)
				{
					int temp;
					cin >> temp;
					board[i][j][k].number = temp;
					if (CentreSquare(i, j, k))
					{
						board[i][j][k].covered = true;
					}
					else
					{
						board[i][j][k].covered = false;
					}
				}
			}
		}
	}


	// Should return true if all board numbers are valid (according to usual Bingo rules)
	// on the 3D Bingo board and false otherwise
	bool BoardNumbersValid(const ThreeDBingoBoard board)
	{
		// IMPLEMENT THIS
	}

	bool IsWinningBoard(const ThreeDBingoBoard board)
	{
		// Check rows on each Bingo board
		bool coveredrow;
		for (int i = 0; i < BOARD_DIM; i++)
		{
			for (int j = 0; j < BOARD_DIM; j++)
			{
				coveredrow = true;
				for (int k = 0; k < BOARD_DIM; k++)
				{
					if (!board[i][j][k].covered)
					{
						coveredrow = false;
					}
				}
				if (coveredrow)
				{
					return true;
				}
			}
		}

		// Check columns on each level of the ThreeD board
		for (int i = 0; i < BOARD_DIM; i++)
		{
			for (int k = 0; k < BOARD_DIM; k++)
			{
				bool coveredhcol = true;
				for (int j = 0; j < BOARD_DIM; j++)
				{
					if (!board[i][j][k].covered)
					{
						coveredhcol = false;
					}
				}
				if (coveredhcol)
				{
					return true;
				}
			}
		}


		// Check diagonals and antidiagonals on each level of the 3D board
		for (int i = 0; i < BOARD_DIM; i++)
		{
			bool covereddiag = true, coveredantidiag = true;
			for (int j = 0; j < BOARD_DIM; j++)
			{
				if (!board[i][j][j].covered)
				{
					covereddiag = false;
				}
				if (!board[i][j][4 - j].covered)
				{
					coveredantidiag = false;
				}
			}
			if (covereddiag || coveredantidiag) return true;
		}

		// Check columns along height dimension
		for (int j = 0; j < BOARD_DIM; j++)
		{
			for (int k = 0; k < BOARD_DIM; k++)
			{
				bool coveredvcol = true;
				for (int i = 0; i < BOARD_DIM; i++)
				{
					if (!board[i][j][k].covered)
					{
						coveredvcol = false;
						break;
					}
				}
				if (coveredvcol)
				{
					return true;
				}
			}
		}

		// Check main diagonal and antidiagonal of ThreeDBingoBoard

		bool covereddiag1 = true;
		bool covereddiag2 = true;
		bool covereddiag3 = true;
		bool covereddiag4 = true;
		for (int i = 0; i < BOARD_DIM; i++)
		{
			if (!board[i][i][i].covered)
			{
				covereddiag1 = false;
			}
			if (!board[i][i][4 - i].covered)
			{
				covereddiag2 = false;
			}
			if (!board[i][4 - i][i].covered)
			{
				covereddiag3 = false;
			}
			if (!board[i][4 - i][4 - i].covered)
			{
				covereddiag4 = false;
			}
		}
		if (covereddiag1 || covereddiag2 || covereddiag3 || covereddiag4) return true;

		return false;
	}

	void CallNumber(ThreeDBingoBoard & board, int callednumber)
	{
		// IMPLEMENT THIS
	}

	int main()
	{
		srand(static_cast <unsigned int> (time(0)));
		ThreeDBingoBoard threeDBoard;
		try
		{
			ReadBoard(threeDBoard);
			if (!BoardNumbersValid(threeDBoard))
			{
				throw runtime_error("Invalid board input!");
			}
		}
		catch (exception e)
		{
			cout << "Exiting program - Exception: " << e.what() << endl;
			exit(1);
		}

		while (!IsWinningBoard(threeDBoard))
		{
			PrintBoard(threeDBoard);
			short callednumber;
			cin >> callednumber;
			cout << callednumber << endl;
			CallNumber(threeDBoard, callednumber);
		}
		PrintBoard(threeDBoard);
		cout << "3D BINGO!" << endl;
	}
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
