class Solution {
private:
    static constexpr int MOD = 1'000'000'007;

    struct Node {
        long long sum = 0;
        long long sumSquares = 0;
        long long lazy = 0;
    };

    vector<Node> tree;
    int n;

    void apply(int node, int left, int right, long long value) {
        long long len = right - left + 1LL;

        tree[node].sumSquares =
            (tree[node].sumSquares
             + 2LL * value % MOD * tree[node].sum % MOD
             + value * value % MOD * len % MOD) % MOD;

        tree[node].sum =
            (tree[node].sum + value * len) % MOD;

        tree[node].lazy =
            (tree[node].lazy + value) % MOD;
    }

    void push(int node, int left, int right) {
        if (tree[node].lazy == 0 || left == right) {
            return;
        }

        int mid = left + (right - left) / 2;
        long long lazyValue = tree[node].lazy;

        apply(node * 2, left, mid, lazyValue);
        apply(node * 2 + 1, mid + 1, right, lazyValue);

        tree[node].lazy = 0;
    }

    void update(int node, int left, int right,
                int queryLeft, int queryRight) {
        if (queryLeft > right || queryRight < left) {
            return;
        }

        if (queryLeft <= left && right <= queryRight) {
            apply(node, left, right, 1);
            return;
        }

        push(node, left, right);

        int mid = left + (right - left) / 2;

        update(node * 2, left, mid, queryLeft, queryRight);
        update(node * 2 + 1, mid + 1, right,
               queryLeft, queryRight);

        tree[node].sum =
            (tree[node * 2].sum + tree[node * 2 + 1].sum) % MOD;

        tree[node].sumSquares =
            (tree[node * 2].sumSquares
             + tree[node * 2 + 1].sumSquares) % MOD;
    }

public:
    int sumCounts(vector<int>& nums) {
        n = nums.size();
        tree.assign(4 * n, Node{});

        vector<int> lastSeen(100001, -1);

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int previous = lastSeen[nums[i]];

            update(1, 0, n - 1, previous + 1, i);

            lastSeen[nums[i]] = i;

            ans = (ans + tree[1].sumSquares) % MOD;
        }

        return static_cast<int>(ans);
    }
};