class Solution {
public:
    long long minSumSquareDiff(vector<int>& nums1, vector<int>& nums2, int k1, int k2) {
        int n = nums1.size();
        vector<int> frequencies(100001, 0);
        long long ans = 0;
        long long operations = 1LL * k1 + k2;
        int maxDifference = 0;
        for(int i = 0; i < n; i++){ //assign the frequencies
            int diff = abs(nums1[i] - nums2[i]);
            frequencies[diff]++;
            maxDifference = max(maxDifference, diff);
        }
        for(int i = maxDifference; i > 0 && operations > 0; i--){
            long long count = frequencies[i];
            if(count == 0) continue;
            long long reduction = min(count, operations);
            frequencies[i] -= reduction;
            frequencies[i-1] += reduction;
            operations -= reduction;
        }
        for(int i = 1; i <= maxDifference; i++){
            ans += 1LL * frequencies[i] * i * i;
        }
        return ans;
    }
};