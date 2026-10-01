class Solution {
public:
    void generate(int start, vector<int> &nums, vector<int> &elements, vector<vector<int>> &ans){
        ans.push_back(elements);
        for(int i = start; i < nums.size(); i++){
            elements.push_back(nums[i]);
            generate(i+1, nums, elements, ans);
            elements.pop_back();
        }        
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> elements = {};
        vector<vector<int>> ans = {};
        generate(0, nums, elements, ans);
        return ans;
    }
};