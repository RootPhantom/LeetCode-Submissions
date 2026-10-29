/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    int getDecimalValue(ListNode* head) {
        vector<int> bin;
        ListNode *temp = head;
        while(temp){
            bin.push_back(temp->val);
            temp = temp->next;
        }
        int n = bin.size();
        int ans = 0;
        for(int i = 0; i < n; i++){
            ans += bin[i] * pow(2, n - i - 1);
        }
        return ans;
    }
};