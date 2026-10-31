class Solution {
public:
    int uniquePaths(vector<vector<int>>& grid) {
        int rows = grid.size();
        int columns = grid[0].size();

        constexpr int MOD = 1e9 + 7;

        vector<int> dp(columns, 0);
        dp[0] = 1; // starting

        for (int row = 0; row < rows; row++) {
            int left = 0; // number of paths from left

            for (int col = 0; col < columns; col++) {
                if (grid[row][col] == 0) { // empty cell
                    int total = (left + dp[col]) % MOD;
                    left = total;
                    dp[col] = total;
                }
                else { // mirror cell
                    int temp = left;
                    left = dp[col]; // path from top to right
                    dp[col] = temp; // path from left to down
                }
            }
        }
        return dp[columns - 1]; // total path
    }
};