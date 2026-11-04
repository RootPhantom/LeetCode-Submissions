class Solution {
public:
    long long minOperations(vector<int>& nums, int x, int k) {

        int n = nums.size();

        vector<long long> cost;
        multiset<int> lower, upper;

        long long lowerSum = 0;
        long long upperSum = 0;

        auto balance = [&]() {
            while (lower.size() > upper.size() + 1) {
                int num = *lower.rbegin();
                lower.erase(lower.find(num));
                upper.insert(num);

                lowerSum -= num;
                upperSum += num;
            }

            while (lower.size() < upper.size()) {
                int num = *upper.begin();
                upper.erase(upper.find(num));
                lower.insert(num);

                upperSum -= num;
                lowerSum += num;
            }
        };

        auto add = [&](int num) {
            if (lower.empty() || num <= *lower.rbegin()) {
                lower.insert(num);
                lowerSum += num;

            }
            else {
                upper.insert(num);
                upperSum += num;
            }

            balance();
        };

        auto remove = [&](int num) {
            auto it = lower.find(num);

            if (it != lower.end()) {
                lower.erase(it);
                lowerSum -= num;

            }
            else {
                it = upper.find(num);
                upper.erase(it);
                upperSum -= num;
            }

            balance();
        };

        auto getCost = [&]() -> long long {
            long long median = *lower.rbegin();
            long long leftCost = median * lower.size() - lowerSum;
            long long rightCost = upperSum - median * upper.size();

            return leftCost + rightCost;
        };

        for (int i = 0; i < x; i++) {
            add(nums[i]);
        }

        cost.push_back(getCost());

        for (int i = x; i < n; i++) {
            remove(nums[i - x]);
            add(nums[i]);
            cost.push_back(getCost());
        }

        const long long INF = LLONG_MAX / 2;

        vector<vector<long long>> dp(n + 1, vector<long long>(k + 1, INF));

        dp[0][0] = 0;

        for (int i = 0; i <= n; i++) {
            for (int t = 0; t <= k; t++) {
                if (dp[i][t] == INF) {
                    continue;
                }

                if (i < n) {

                    dp[i + 1][t] = min(dp[i + 1][t], dp[i][t]);
                }

                if (t < k && i + x <= n) {

                    dp[i + x][t + 1] =
                        min(dp[i + x][t + 1], dp[i][t] + cost[i]);
                }
            }
        }

        return dp[n][k];
    }
};