class Solution {
public:
    static bool compare(int a, int b){
        return abs(a) < abs(b);
    }

    long long maxAlternatingSum(vector<int>& nums) {
        sort(nums.begin(), nums.end(), compare);
        long long ans = 0;
        int left = 0;
        int right = nums.size() - 1;
        int i = 0;
        while(left <= right){
            if(i % 2){
                ans -= 1LL * nums[left] * nums[left];
                left++;
            }
            else{
                ans += 1LL * nums[right] * nums[right];
                right--;
            }
            i++;
        }
        return ans;
    }
};