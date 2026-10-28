class Solution {
public:
    int minCost(vector<vector<int>>& grid) {

        int rows = grid.size();
        int columns = grid[0].size();

        const int MAX_XOR = 1024;

        vector<vector<vector<bool>>> dp(
            rows,
            vector<vector<bool>>(
                columns,
                vector<bool>(MAX_XOR, false)
            )
        );

        dp[0][0][grid[0][0]] = true;

        for (int row = 0; row < rows; row++) {

            for (int col = 0; col < columns; col++) {

                if (row == 0 && col == 0) {
                    continue;
                }

                if (row > 0) {

                    for (int xorValue = 0;
                         xorValue < MAX_XOR;
                         xorValue++) {

                        if (dp[row - 1][col][xorValue]) {

                            int newXor =
                                xorValue ^ grid[row][col];

                            dp[row][col][newXor] = true;
                        }
                    }
                }

                if (col > 0) {

                    for (int xorValue = 0;
                         xorValue < MAX_XOR;
                         xorValue++) {

                        if (dp[row][col - 1][xorValue]) {

                            int newXor =
                                xorValue ^ grid[row][col];

                            dp[row][col][newXor] = true;
                        }
                    }
                }
            }
        }

        for (int xorValue = 0;
             xorValue < MAX_XOR;
             xorValue++) {

            if (dp[rows - 1][columns - 1][xorValue]) {
                return xorValue;
            }
        }

        return -1;
    }
};