class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int left = 0;
        int length = 0;
        int maxLength = 0;
        int frequency[257] = {};
        for(int right = 0; right < n; right++){
            frequency[static_cast<unsigned char>(s[right])]++;
            while(frequency[static_cast<unsigned char>(s[right])] > 1){
                frequency[static_cast<unsigned char>(s[left])]--;
                left++;
            }
            length = right - left + 1;
            maxLength = max(maxLength, length);
        }
        return maxLength;
    }
};