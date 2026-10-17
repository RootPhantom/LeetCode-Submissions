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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode *tmp1 = l1;
        ListNode *tmp2 = l2;
        ListNode *result = new ListNode(0);
        ListNode *curr = result;
        int total = 0;
        int carry = 0;
        while(tmp1 || tmp2 || carry){
            total = carry;
            if(tmp1){
                total += tmp1->val;
                tmp1 = tmp1->next;
            }
            if(tmp2){
                total += tmp2->val;
                tmp2 = tmp2->next;
            }
            carry = total / 10;
            curr->next = new ListNode(total % 10);
            curr = curr->next;
        }
        return result->next;
    }
};