class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        vector<bool> ans;
        int big = 0;
        for(int i = 0; i < candies.size(); i++){
            if(candies[i] > big){
                big = candies[i];
            }
        }
        for(int i = 0; i < candies.size(); i++){
            if(candies[i] + extraCandies < big){
                ans.push_back(false);
            }
            else{
                ans.push_back(true);
            }
        }
        return ans;
    }
};