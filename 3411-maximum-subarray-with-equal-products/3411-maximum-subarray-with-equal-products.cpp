class Solution {
public:
    int maxLength(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        const long long LIMIT = 2520LL * 10;

        for (int i = 0; i < n; i++) {
            long long prod = 1;
            long long g = nums[i];
            long long l = nums[i];
            for (int j = i; j < n; j++) {
                prod *= nums[j];
                if (prod > LIMIT) break;
                
                g = std::gcd(g, (long long)nums[j]);
                l = std::lcm(l, (long long)nums[j]);
                if (prod == g * l) ans = max(ans, j - i + 1);
            }
        }
        return ans;
    }
};