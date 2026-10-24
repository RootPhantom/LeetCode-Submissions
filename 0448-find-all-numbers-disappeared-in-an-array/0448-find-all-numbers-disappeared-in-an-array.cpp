class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<bool> seen(n + 1, false);
        for(const auto &num : nums){
            seen[num] = true;
        }
        vector<int> missings;
        for(int i = 1; i < n + 1; i++){
            if(!seen[i]){
                missings.push_back(i);
            }
        }
        return missings;
    }
};