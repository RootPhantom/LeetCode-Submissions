class Solution {
public:
    int minInsertions(string s) {
        int insertions = 0;
        int requiredClosings = 0;
        for(const auto &ch : s){
            if(ch == '('){
                if(requiredClosings % 2){
                    requiredClosings++;
                    insertions++;
                }
                else requiredClosings += 2;
            }
            else if(requiredClosings == 0){
                requiredClosings++;
                insertions++;
            }
            else requiredClosings--;
        }
        return requiredClosings + insertions;
    }
};