class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        int n = prices.size();
        stack<int> st;
        for(int i = n - 1; i >= 0; i--){
            int currP = prices[i];
            while(!st.empty() && st.top() > prices[i]) st.pop();
            if(!st.empty()) prices[i] = currP - st.top();
            st.push(currP);
        }
        return prices;
    }
};