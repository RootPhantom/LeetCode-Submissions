class Solution {
public:
    int uniquePaths(vector<vector<int>>& grid) {
        int rows = grid.size();
        int columns = grid[0].size();
        constexpr int MOD = 1e9 + 7;

        vector<vector<vector<int>>> dp(rows + 1, vector<vector<int>>(columns + 1, vector<int>(2, 0)));

        dp[0][0][0] = 1; // starting point

        for(int row = 0; row < rows; row++){
            for(int col = 0; col < columns; col++){
                int right = dp[row][col][0];
                int down = dp[row][col][1];

                if(grid[row][col] == 0){ // empty cell
                    int total = (right + down) % MOD;
                    dp[row][col + 1][0] = (dp[row][col + 1][0] + total) % MOD; //move right
                    dp[row + 1][col][1] = (dp[row + 1][col][1] + total) % MOD; //move down
                }
                else{
                    dp[row + 1][col][1] = (dp[row + 1][col][1] + right) % MOD;
                    dp[row][col + 1][0] = (dp[row][col + 1][0] + down) % MOD;
                }
            }
        }
        return (dp[rows - 1][columns - 1][0] + dp[rows - 1][columns - 1][1]) % MOD; // total pahts
    }
};