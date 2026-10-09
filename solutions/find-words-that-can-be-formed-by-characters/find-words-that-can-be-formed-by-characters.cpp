class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        unordered_multiset<char> set1(chars.begin(), chars.end());
        int count = 0;
        bool valid = true;
        for(const auto &word : words){
            unordered_multiset<char> temp = set1;
            valid = true;
            for(const auto &ch : word){
                auto it = temp.find(ch);
                if(it == temp.end()){
                    valid = false;
                    break;
                }
                temp.erase(it);
            }
            if(valid) count += word.size();
        }
        return count;
    }
};