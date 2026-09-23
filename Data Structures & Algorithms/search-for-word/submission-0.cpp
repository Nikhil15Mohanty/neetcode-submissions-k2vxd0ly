class Solution {
public:
    bool solve(vector<vector<char>>& board, string word, int i, int j, int index) {
        if (index == word.size()) {
            return true;
        }

        if (i < 0 || j < 0 || i >= board.size() || j >= board[0].size() || board[i][j]!= word[index]) {
            return false;
        }

        char original = board[i][j];
        board[i][j] = '#';

        bool isFound = solve(board, word, i+1, j, index+1) ||  //down
                       solve(board, word, i, j+1, index+1) ||  //right
                       solve(board, word, i -1, j, index + 1) ||  // up
                       solve(board, word, i, j-1, index + 1); //left

        board[i][j] = original;
        return isFound;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int cols = board[0].size();

        for (int i = 0; i<rows; i++) {
            for (int j = 0; j<cols; j++) {
                if (solve(board, word, i, j, 0)) return true;
            }
        }

        return false;
    }
};
