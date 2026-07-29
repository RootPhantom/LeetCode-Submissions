class Solution {
public:
    int strStr(string haystack, string needle) {
        int x = needle.size();
        if(x > haystack.size()){
            return -1;
        }
        for(int i = 0; i <= (haystack.size() - x); i++){
            if(needle == haystack.substr(i, x)){
                return i;
            }
        }
        return -1;
    }
};