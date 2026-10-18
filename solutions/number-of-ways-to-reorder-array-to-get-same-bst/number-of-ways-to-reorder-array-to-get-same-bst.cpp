class Solution {
private:
    static constexpr long long MOD = 1e9 + 7;
    vector<vector<long long>> PT;

    int solve(vector<int> &nums){
        int n = nums.size();

        if(n < 3) return 1;

        vector<int> leftTree;
        vector<int> rightTree;
        int root = nums[0];
        for(int i = 1; i < n; i++){
            if(nums[i] < root) leftTree.push_back(nums[i]);
            else rightTree.push_back(nums[i]);
        }

        long long leftWays = solve(leftTree);
        long long rightWays = solve(rightTree);

        return (((leftWays * rightWays) % MOD) * (PT[n - 1][leftTree.size()] % MOD) % MOD);
    }

public:
    int numOfWays(vector<int>& nums) {
        int n = nums.size();
        PT.resize(n + 1);
        for(int i = 0; i < n; i++){
            PT[i] = vector<long long>(i + 1, 1);
            for(int j = 1; j < i; j++){
                PT[i][j] = (PT[i - 1][j] + PT[i - 1][j - 1]) % MOD;
            }
        }
        return (solve(nums) - 1) % MOD;
    }
};