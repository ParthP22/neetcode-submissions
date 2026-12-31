class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool exists[9][9][9];

        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                if(board[i][j] != '.'){
                    if(!exists[0][i][board[i][j] - '1']){
                        exists[0][i][board[i][j] - '1'] = true;
                    }
                    else{
                        return false;
                    }
                }
            }
        }

        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                if(board[j][i] != '.'){
                    if(!exists[1][i][board[j][i] - '1']){
                        exists[1][i][board[j][i] - '1'] = true;
                    }
                    else{
                        return false;
                    }
                }
            }
        }

        for(int i = 0; i < 9; i++){
            for(int j = (i / 3) * 3; j < (i / 3) * 3 + 3; j++){
                for(int k = (i % 3) * 3; k < (i % 3) * 3 + 3; k++){
                    if(board[j][k] != '.'){
                        if(!exists[2][i][board[j][k] - '1']){
                            exists[2][i][board[j][k] - '1'] = true;
                        }
                        else{
                            return false;
                        }
                    }
                }
            }
        }

        return true;
    }
};
