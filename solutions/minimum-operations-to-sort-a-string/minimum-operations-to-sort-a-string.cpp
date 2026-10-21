class Solution {
public:
    int minOperations(string s) {
        int n = s.size();
        if(is_sorted(s.begin(), s.end())) return 0;
        if(n == 2) return -1;
        int minElement = *min_element(s.begin(), s.end());
        int maxElement = *max_element(s.begin(), s.end());
        if(minElement == s[0] || maxElement == s[n - 1]) return 1; // "dog"
        if(s.find(minElement, 1) < n - 1 || s.find(maxElement, 1) < n - 1) return 2; // "card"
        return 3; // "rcda"
    }
};