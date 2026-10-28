class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<vector<int>> ans(rowIndex + 1);
        for(int row = 0; row <= rowIndex; row++){
            vector<int> rows(row + 1, 1);
            for(int col = 1; col < row; col++){
                rows[col] = ans[row - 1][col - 1] + ans[row - 1][col];
            }
            ans[row] = rows;
        }
        return ans[rowIndex];
    }
};