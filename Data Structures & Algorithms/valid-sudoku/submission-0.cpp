class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        for (int i = 0; i < 9; i++) {
            unordered_set<char> numsh;
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') {
                    continue;
                }
                else {
                    if (numsh.find(board[i][j]) == numsh.end()) {
                        numsh.insert(board[i][j]);
                    }
                    else {
                        return false;
                    }
                }
                
            }
        }

        for (int i = 0; i < 9; i++) {
            unordered_set<char> numsv;
            for (int j = 0; j < 9; j++) {
                if (board[j][i] == '.') {
                    continue; 
                }
                else {
                    if (numsv.find(board[j][i]) == numsv.end()) {
                        numsv.insert(board[j][i]);
                    }
                    else {
                        return false;
                    }
                }
            }
        }

        for (int blockh = 0; blockh < 9; blockh += 3) {
            for (int blockv = 0; blockv < 9; blockv += 3) {
                unordered_set<char> numsb;
                for (int i = blockh; i < (blockh + 3); i++) {
                    for (int j = blockv; j < (blockv + 3); j++) {
                        if (board[i][j] == '.') {
                            continue;
                        }
                        else {
                            if (numsb.find(board[i][j]) == numsb.end()) {
                                numsb.insert(board[i][j]);
                            }
                            else {
                                return false;
                            }
                        }
                    }
                }
            }
        }
        return true;
    }
};
