class Solution {
public:
    int fib(int n) { // without recursion
        if(n == 0){
            return 0;
        }
        if(n == 1){
            return n;
        }
        int a = 0, b = 1;
        for(int i = 2; i <= n; i++){
            int c = a + b;
            a = b;
            b = c;
        }
        return b;
    }
};