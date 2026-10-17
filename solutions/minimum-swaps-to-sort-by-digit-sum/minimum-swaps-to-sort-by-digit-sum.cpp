class Solution {
public:
    int digitSum(int num){
        int sum = 0;
        while(num > 0){
            sum += num % 10;
            num /= 10;
        }
        return sum;
    }

    int minSwaps(vector<int>& nums) {
        int n = nums.size();
        vector<pair<int, int>> elements;
        for(int i = 0; i < n; i++){
            elements.push_back({nums[i], i});
        }

        sort(elements.begin(), elements.end(), [&](const pair<int, int> &a, const pair<int, int> &b){
            int sumA = digitSum(a.first);
            int sumB = digitSum(b.first);
            if(sumA != sumB) return sumA < sumB;
            return a.first < b.first;
        });

        vector<int> targetIndex(n);
        for(int i = 0; i < n; i++){
            int original = elements[i].second;
            targetIndex[original] = i;
        }

        vector<bool> visited(n, false);
        int swaps = 0;
        for(int i = 0; i < n; i++){
            if(visited[i] || targetIndex[i] == i) continue;
            int current = i;
            int cycleLength = 0;
            while(!visited[current]){
                visited[current] = true;
                cycleLength++;
                current = targetIndex[current];
            }
            swaps += cycleLength - 1;
        }
        return swaps;
    }
};