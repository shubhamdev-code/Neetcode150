class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<vector<int>> row(9,vector<int>(10,0)); 
        vector<vector<int>> col(9,vector<int>(10,0)); 
        vector<vector<int>> box(9,vector<int>(10,0)); 
        for(int i = 0; i < 9; i++){
            for(int j = 0; j < 9; j++){
                if (board[i][j] == '.') continue;
                int d = board[i][j] - '0', b = (i / 3) * 3 + j / 3;
                if (row[i][d]++ || col[j][d]++ || box[b][d]++) return false;
            }
        }
        return true;
    }
};
