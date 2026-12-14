class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++) {
            unordered_map<char,bool> across;
            unordered_map<char,bool> down;
            for(int j = 0; j < 9; j++) {
                if(board[i][j] != '.') {
                    if(across[board[i][j]]) {
                        return false;
                    }
                    across[board[i][j]] = true;
                }

                if(board[j][i] != '.') {
                    if(down[board[j][i]]) {
                        return false;
                    }
                    down[board[j][i]] = true;
                }
            }
        }

        for(int i = 0; i < 9; i += 3) {
            for(int j = 0; j < 9; j += 3) {
                unordered_map<char,bool> square;
                for(int x = i; x < i+3; x++) {
                    for(int y = j; y < j+3; y++) {
                        if(board[x][y] != '.') {
                            if(square[board[x][y]]) {
                                return false;
                            }
                            square[board[x][y]] = true;
                        }
                    }
                }
            }
        }
        return true;
    }
};
