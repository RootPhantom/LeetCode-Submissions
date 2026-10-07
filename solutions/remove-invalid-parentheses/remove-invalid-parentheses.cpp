class Solution {
public:
    void solve(string &s,
               int i,
               string &current,
               int count,
               int &max_len,
               unordered_set<string> &st) {
        if (count < 0)
            return;
        if (i == s.length()) {
            if (count == 0) {
                if (current.length() > max_len) {
                    max_len = current.length();
                    st.clear();
                }
                if (current.length() == max_len) {
                    st.insert(current);
                }
            }
            return;
        }


        if (s[i] != '(' && s[i] != ')') {
            current.push_back(s[i]);
            solve(s, i + 1, current, count, max_len, st);
            current.pop_back();
            return;
        }
        current.push_back(s[i]);
        if (s[i] == '(') {
            solve(s,
                  i + 1,
                  current,
                  count + 1,
                  max_len,
                  st);
        }
        else {
            solve(s,
                  i + 1,
                  current,
                  count - 1,
                  max_len,
                  st);
        }
        current.pop_back();
        solve(s,
              i + 1,
              current,
              count,
              max_len,
              st);
    }


    vector<string> removeInvalidParentheses(string s) {
        int max_len = 0;
        unordered_set<string> st;
        string current;
        solve(s,
              0,
              current,
              0,
              max_len,
              st);
        return vector<string>(st.begin(), st.end());
    }
};