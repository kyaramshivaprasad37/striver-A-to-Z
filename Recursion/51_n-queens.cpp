// 51. N-Queens

// The n-queens puzzle is the problem of placing n queens on an n x n chessboard
// such that no two queens attack each other.

// Given an integer n, return all distinct solutions to the n-queens puzzle. You
// may return the answer in any order.

// Each solution contains a distinct board configuration of the n-queens'
// placement, where 'Q' and '.' both indicate a queen and an empty space,
// respectively.

// Example 1:

// Input: n = 4
// Output: [[".Q..","...Q","Q...","..Q."],["..Q.","Q...","...Q",".Q.."]]
// Explanation: There exist two distinct solutions to the 4-queens puzzle as
// shown above

// Example 2:

// Input: n = 1
// Output: [["Q"]]

// class Solution {
// public:
//     bool isValid(int col, int row, vector<string>& board, int n) {
//         //we are not checking every possible angle (like left, right, top,
//         bottom, ld, rd)
//         //since we are filling col by col from left to right we just need to
//         check the left part
//         //and dont need to check right part since we have placed any queens
//         yet in the right part.
//         //
//         if(col == 0) {
//             return true;
//         }
//         int dulcol = col;
//         int dulrow = row;

//         //for checking top left diagonal
//         while(col >= 0 && row >= 0) {
//             if(board[row][col] == 'Q') return false;
//             col--;
//             row--;
//         }
//         col = dulcol;
//         row = dulrow;

//         //for checking left
//         while(col >= 0) {
//             if(board[row][col] == 'Q') return false;
//             col--;
//         }
//         col = dulcol;

//         //for checking bottom left diagonal
//         while(col >= 0 &&  row < n) {
//             if(board[row][col] == 'Q') return false;
//             col--;
//             row++;
//         }

//         return true;  //if no condition above give false then its a safe
//         position so return true
//     }

//     void solve(vector<vector<string>>& res, vector<string>& board, int n, int
//     col) {
//         if(col == n) {
//             res.push_back(board);
//             return;
//         }
//         for(int i = 0; i < n; i++) {
//             if(isValid(col, i, board, n)){
//                 board[i][col] = 'Q';
//                 solve(res, board, n, col+1);
//                 board[i][col] = '.';
//             }
//         }
//     }

//     vector<vector<string>> solveNQueens(int n) {
//         vector<vector<string>> res;
//         vector<string> board;
//         string s(n, '.');
//         for(int i = 0; i < n; i++) {
//             board.push_back(s);       // we are making board like filling it
//             with no pieces(empty)
//         }
//         // Now board is empty containing "....","....","....","...."(n = 4)
//         solve(res, board, n, 0); // 0 is col starting col number
//         return res;
//     }
// }

// Time Complexity : O(n! * n^2)
// Space Complexity : O(n^2)

// code_start

class Solution {
  public:
    void solve(vector<vector<string>> &res, vector<string> &board, int n,
               vector<int> &leftRow, vector<int> &upperDiagonal,
               vector<int> &lowerDiagonal, int col) {
        if (col == n) {
            res.push_back(board);
            return;
        }
        for (int i = 0; i < n; i++) {
            if (leftRow[i] == 0 && upperDiagonal[i + col] == 0 &&
                lowerDiagonal[n - 1 + col - i] == 0) {
                board[i][col] = 'Q';
                leftRow[i] = 1;
                upperDiagonal[i + col] = 1;
                lowerDiagonal[n - 1 + col - i] = 1;
                solve(res, board, n, leftRow, upperDiagonal, lowerDiagonal,
                      col + 1);
                board[i][col] = '.';
                leftRow[i] = 0;
                upperDiagonal[i + col] = 0;
                lowerDiagonal[n - 1 + col - i] = 0;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> board;
        string s(n, '.');
        for (int i = 0; i < n; i++) {
            board.push_back(
                s); // we are making board like filling it with no pieces(empty)
        }
        // Now board is empty containing "....","....","....","...."(n = 4)
        vector<int> leftRow(n, 0);
        vector<int> upperDiagonal(2 * n - 1, 0);
        vector<int> lowerDiagonal(2 * n - 1, 0);
        solve(res, board, n, leftRow, upperDiagonal, lowerDiagonal,
              0); // 0 is col starting col number
        return res;
    }
};

// code_end

// Time Complexity : O(n! * n)
// Space Complexity : O(n^2)
