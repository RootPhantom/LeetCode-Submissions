class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> record;
        int sum = 0;
        for(auto &operation : operations){
            if(operation == "C"){
                record.pop_back();
            }
            else if(operation == "D"){
                int n = record.size();
                record.push_back(2*record[n-1]);
            }
            else if(operation == "+"){
                int n = record.size();
                record.push_back(record[n-1] + record[n - 2]);
            }
            else{
                record.push_back(stoi(operation));
            }
        }
        for(int i : record){
            sum += i;
        }
        return sum;
    }
}; 