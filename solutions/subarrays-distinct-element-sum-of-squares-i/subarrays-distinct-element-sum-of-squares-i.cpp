class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        for(int i = 0; i < n; i++){
            int frequency[101] = {};
            int distinct = 0;
            for(int j = i; j < n; j++){
                if(frequency[nums[j]] == 0){
                    frequency[nums[j]]++;
                    distinct++;
                }
                ans += distinct * distinct;
            }
        }
        return ans;
    }
};