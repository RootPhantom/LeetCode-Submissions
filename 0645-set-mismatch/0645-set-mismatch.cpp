class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
       int n = nums.size();
       long long S = 1LL * n * (n + 1) / 2;
       long long P = 1LL * n * (n + 1) * (2 * n + 1) / 6;
       long long A = 0, B = 0;
       for(const int &num : nums){
        A += 1LL * num;
        B += 1LL * num * num;
       }
       long long diffInS = A - S;
       long long diffInP = B - P;
       return {(int) (diffInS + (diffInP / diffInS)) / 2, (int) (diffInP / diffInS - diffInS) / 2};
    }
};