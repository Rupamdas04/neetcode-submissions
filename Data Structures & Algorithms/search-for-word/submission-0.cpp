class Solution {
public:
    bool dfs(vector<vector<bool>> visited , vector<vector<char>>& board,string word ,int i, int j ,int k){
        int n = board.size();
        int m = board[0].size();
         if(k >= word.length()){return true;}
        if(i < 0 || j < 0 || i >= n || j >=m){return false;}
        if(visited[i][j] || board[i][j]!= word[k]){return false;}
        visited[i][j] = true;

        bool up  = dfs(visited , board ,word, i-1,j,k+1);
        bool down  = dfs(visited , board ,word, i+1,j,k+1);
        bool left  = dfs(visited , board ,word, i,j-1,k+1);
        bool right  = dfs(visited , board ,word, i,j+1,k+1);

        bool find = up || down || left || right;

        return find;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n = board.size();
        int m = board[0].size();
        vector<vector<bool>>visited(n , vector<bool>(m , false));

        int k = 0;
        for(int i = 0; i < n;i++){
            for(int j = 0; j < m;j++){

                if( dfs(visited , board ,word, i ,j ,k)){
                    return true;
                }
                    
                
            }
        }

        return false;
    }
};
