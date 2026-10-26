class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        int m = logs.size();
        vector<int> exT(n, 0);
        stack<int> callStack;
        int preTime = 0;
        for(int i = 0; i < m; i++){
            int fC = logs[i].find(':');
            int sC = logs[i].find(':', fC + 1);

            int id = stoi(logs[i].substr(0, fC));
            string event = logs[i].substr(fC + 1, sC - fC - 1);
            int time = stoi(logs[i].substr(sC + 1));

            if(event == "start"){
                if(!callStack.empty()){
                    exT[callStack.top()] += time - preTime;
                }
                callStack.push(id);
                preTime = time;
            }
            else{
                exT[callStack.top()] += time - preTime + 1;
                callStack.pop();
                preTime = time + 1;
            }
        }
        return exT;
    }
};