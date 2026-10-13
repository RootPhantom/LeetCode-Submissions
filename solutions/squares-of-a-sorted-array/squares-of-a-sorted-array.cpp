class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int left = 0;
        int right = nums.size() - 1;
        int i = right;
        while(left <= right){
            if(abs(nums[left]) < abs(nums[right])){
                ans[i] = nums[right] * nums[right];
                right--;
            }
            else{
                ans[i] = nums[left] * nums[left];
                left++;
            }
            i--;
        }
        return ans;
    }
};