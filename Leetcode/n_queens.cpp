#include <string>
#include <vector>

class Solution {
public:
    vector<vector<string>> result;
    vector<string> board;
    int n;

    bool isSafe(int row, int col)
    {
        for (int i=0; i<row; i++)
        {
            if (board[i][col] == 'Q') return false;
        }
        for (int i=row-1, j=col-1; i>=0&&j>=0; j--, i--)
        {
            if (board[i][j] == 'Q') return false;
        }
        for (int i=row-1, j=col+1; i>=0&&j>=0; j--, i++)
        {
            if (board[i][j] == 'Q') return false;
        }
        return true;
    }

    void solve(int row)
    {
        if (row == n)
        {
            result.push_back(board);
            return;
        }
        for (int )
    }

    vector<vector<string>> solveNQueens(int n) {
        this->n = n;
        board = vector<vector<string>>(n, string(n, '.'));
        solve(0);
        return result;
    }
};
