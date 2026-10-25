class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        int m = target.size();
        int index = 0;
        for(int i = 1; i <= n && index < m; i++){
            ans.push_back("Push");
            if(i == target[index]) index++;
            else ans.push_back("Pop");
        }
        return ans;
    }
};