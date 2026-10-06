class Solution {
public:
    int minAddToMakeValid(string s) {
        int lP = 0;
        int rP = 0;
        for(char ch : s){
            if(ch == '(') lP++;
            else{
                if(lP > 0) lP--;
                else rP++;
            }
        }
        return rP + lP;
    }
};