class Solution {
public:
    bool canAliceWin(int n) {
        int x = 10;
        int i = 1;
        while(n >= x){
            n = n - (x--);
            i++;
        }
        return i % 2 == 0;
    }
};