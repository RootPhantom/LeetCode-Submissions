class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int maximum = *max_element(nums.begin(), nums.end());
        for(const auto &num : nums){
            ans += maximum - num;
        }
        return ans;
    }
};