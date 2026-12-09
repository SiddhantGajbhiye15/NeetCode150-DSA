
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution
{
public:
  bool isValidSudoku(vector<vector<char>> &board)
  {

    unordered_set<char> row[9];
    unordered_set<char> col[9];
    unordered_set<char> box[9];

    for (int i = 0; i < 9; i++)
    {

      for (int j = 0; j < 9; j++)
      {

        char num = board[i][j];

        if (num == '.')
        {
          continue;
        }

        if (row[i].count(num))
        {
          return false;
        }
        row[i].insert(num);

        if (col[j].count(num))
        {
          return false;
        }
        col[j].insert(num);

        int boxIndex = (i / 3) * 3 + (j / 3);

        if (box[boxIndex].count(num))
        {
          return false;
        }
        box[boxIndex].insert(num);
      }
    }

    return true;
  }
};

int main()
{

  vector<vector<char>> board = {
      {'5', '3', '.', '.', '7', '.', '.', '.', '.'},
      {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
      {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
      {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
      {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
      {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
      {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
      {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
      {'.', '.', '.', '.', '8', '.', '.', '7', '9'}};

  Solution obj;

  if (obj.isValidSudoku(board))
  {
    cout << "Valid Sudoku" << endl;
  }
  else
  {
    cout << "Invalid Sudoku" << endl;
  }

  return 0;
}
