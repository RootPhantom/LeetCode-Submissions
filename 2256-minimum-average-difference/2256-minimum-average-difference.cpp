class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int index = 0;
        
        long long left = 0;
        long long right = 0;
        for(const auto &num : nums){
            right += num;
        }

        long long minimum = LLONG_MAX;

        for(int i = 0; i < n; i++){
            left += nums[i];
            right -= nums[i];

            long long leftAverage = left / (i + 1);
            long long rightAverage = (i == n - 1) ? 0 : (right / (n - i - 1));

            int averageDifference = abs(leftAverage - rightAverage);

            if(averageDifference < minimum){
                minimum = averageDifference;
                index = i;
            }
        }
        return index;
    }
};