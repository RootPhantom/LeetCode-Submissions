class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int count = 0;
        for(int i = 0; i <= nums.size() - 1; i++){
            count += nums[i];
            nums[i] = count;
        }
        return nums;
    }
};