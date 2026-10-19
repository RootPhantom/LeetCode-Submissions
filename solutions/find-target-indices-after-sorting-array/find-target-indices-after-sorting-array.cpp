class Solution {
public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        int smaller = 0;
        int equal = 0;
        for(const auto &num : nums){
            if(num < target) smaller++;
            else if(num == target) equal++;
        }
        vector<int> ans(equal);
        for(int i = 0; i < equal; i++){
            ans[i] = (smaller + i);
        }
        return ans;
    }
};