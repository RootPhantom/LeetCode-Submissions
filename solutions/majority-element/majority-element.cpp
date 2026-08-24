class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int num = 0;
        int occurence = 0;
        for(const int &n : nums){
            if(occurence == 0){
                num = n;
                occurence++;
            }
            else if(num == n){
                occurence++;
            }
            else{
                occurence--;
            }
        }
        return num;
    }
};