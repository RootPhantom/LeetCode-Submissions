class Solution {
public:
    void generate(vector<int> &nums, int n, vector<vector<int>> &ans, vector<int> &elements, vector<bool> &used){
        if(elements.size() == n){
            ans.push_back(elements);
            return;
        }
        for(int i = 0; i < n; i++){
            if(used[i]) continue;

            used[i] = true;
            elements.push_back(nums[i]);

            generate(nums, n, ans, elements, used);

            used[i] = false;
            elements.pop_back();
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> elements;
        vector<bool> used(nums.size(), false);
        generate(nums, nums.size(), ans, elements, used);
        return ans;
    }
};