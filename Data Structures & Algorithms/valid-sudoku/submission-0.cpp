class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // 9 rows and colunn 9
        // 2d nap  =  col/3 * 3 + row
        const int n = 9;
          
        bool row[n][n]  = {false};    // in which rown have i seen the n value
        bool col[n][n]  ={false};    // in which  coln have i seen the n value
        bool grid[n][n]  = {false};  // in which gridn have i seen the n value

        for(int i = 0 ; i < board.size();i++){
            for(int j = 0 ; j < board.size();j++){
                if(board[i][j] == '.')continue;
                int  val = board[i][j] - '1';

                int subgrid = i/3 *3 + j/3;

                if(row[i][val] || col[j][val] || grid[subgrid][val]){
                    return false;
                }

                row[i][val ] = col[j][val] = grid[subgrid][val] =  true;
            }
        }

       return true;

        
    }
};
