class Solution {
public:
    double myPow(double x, int n) {
        if(x == 0 && n > 0) return 0;
        double ans = 1;
        long long power = n;
        if(n < 0){
            x = 1 / x;
            power = -power;
        }
        while(power > 0){
            if(power % 2 != 0){
                ans *= x;
            }
            x *= x;
            power = power / 2;
        }
        return ans;
    }
};