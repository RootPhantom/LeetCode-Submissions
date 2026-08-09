class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        int cir = 0; //circular sandwiche 0
        int ract = 0; // rectengle sandwiche 1
        for(int i : students){
            (i == 0) ? cir++ : ract++; // count the total student
        }
        for(int sandwiche : sandwiches){
            if(sandwiche == 0){
                if(cir > 0){ //student is rest or not
                    cir--;
                }
                else{
                    return (cir + ract);
                }
            }
            if(sandwiche == 1){
                if(ract > 0){ //student is rest or not
                    ract--;
                }
                else{
                    return (cir + ract);
                }
            }
        }
        return 0;
    }
};