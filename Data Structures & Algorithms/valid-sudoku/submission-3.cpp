class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0 ; i < 9; i++){
            vector<int> row_frq(10,0); 
            vector<int> col_frq(10,0); 
            for(int j = 0 ; j < 9; j++){
                if(board[i][j] != '.' ){
                    row_frq[board[i][j]-'0']++; 
                    if(row_frq[board[i][j]- '0'] > 1 ) return false; 
                } 
                if(board[j][i] != '.' ){
                    col_frq[board[j][i]-'0']++; 
                    if(col_frq[board[j][i]-'0'] > 1)return false; 
                }
            }
        }

        int i = 0; 
        while(i < 9){
            vector<int> grid_frq(10,0); 
            for(int j = 0 ; j < 9; j++){
                if(j % 3 == 0 ) grid_frq.assign(10,0); 
                if(board[j][i] != '.'){
                    grid_frq[board[j][i]-'0']++; 
                    if(grid_frq[board[j][i] - '0'] > 1 ) return false; 
                }  if(board[j][i+1] != '.'){
                    grid_frq[board[j][i+1] - '0']++; 
                    if(grid_frq[board[j][i+1] - '0'] > 1 ) return false; 

                }  if(board[j][i+2] != '.'){
                    grid_frq[board[j][i+2] - '0']++; 
                    if(grid_frq[board[j][i+2] - '0'] > 1 ) return false; 
                }
            }
            i+=3; 
        }
        return true;
    }
};
