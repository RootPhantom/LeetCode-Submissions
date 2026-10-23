class Solution {
public:
    int sortPermutation(vector<int>& nums) {
        int n = nums.size();
        int ans = -1;
        for(int i = 0; i < n; i++){
            if(nums[i] != i){ //handless if it's not sorted
                if(ans == -1) ans = nums[i]; //we have to get maximum value
                else ans &= nums[i];
            }
        }
        return ans == -1 ? 0 : ans;
    }
};