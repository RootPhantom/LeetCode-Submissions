class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int n = nums.size();
        int incLen = 0;
        int decLen = 0;
        int maxLen = 0;
        for(int i = 0; i < n - 1; i++){
            if(nums[i + 1] < nums[i]){
                decLen++;
                incLen = 0;
            }
            else if(nums[i + 1] > nums[i]){
                incLen++;
                decLen = 0;
            }
            else{
                incLen = decLen = 0;
            }
            maxLen = max(maxLen, max(incLen, decLen));
        }
        return maxLen + 1;
    }
};