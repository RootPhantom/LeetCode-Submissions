class Solution {
public:
    string maxSumOfSquares(int num, int sum) {
        if(sum > 9 * num) return "";
        string ans;
        ans.reserve(num);
        while(sum >= 9){
            ans.push_back('9');
            sum -= 9;
        }
        if(sum > 0) ans.push_back(sum + '0');
        while(ans.size() < num){
            ans.push_back('0');
        }
        return ans;
    }
};