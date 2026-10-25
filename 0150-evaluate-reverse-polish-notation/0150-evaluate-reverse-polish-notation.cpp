class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(const string &token : tokens){
            if(token == "+" || token == "-" || token == "/" || token == "*"){
                int y = st.top();
                st.pop();
                int x = st.top();
                st.pop();
                int result = 0;
                if(token == "+") result = x + y;
                if(token == "-") result = x - y;
                if(token == "*") result = x * y;
                if(token == "/") result = x / y;
                st.push(result);
            }
            else st.push(stoi(token));
        }
        return st.top();
    }
};