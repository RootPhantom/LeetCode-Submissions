class Solution {
public:
    int maxSum(vector<int>& nums, int k) {
        const int MOD = 1e9 + 7;
        int count[30] = {};
        for (int x : nums){
            for (int b = 0; b < 30; b++){
                if (x >> b & 1) count[b]++;
            }
        }
        long long ans = 0;
        while (k--) {
            long long cur = 0;
            for (int b = 0; b < 30; b++) {
                if (count[b] > 0) {
                    cur |= (1LL << b);
                    count[b]--;
                }
            }
            cur %= MOD;
            ans = (ans + cur * cur) % MOD;
        }
        return ans;
    }
};