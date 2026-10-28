class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans(rowIndex + 1, 1);
        for(int row = 1; row <= rowIndex; row++){
            for(int col = row - 1; col > 0; col--){
                ans[col] = ans[col - 1] + ans[col];
            }
        }
        return ans;
    }
};