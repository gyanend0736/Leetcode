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
    int pairSum(ListNode* head) {
        stack<int> s;
        if(!head->next) return head->val;
        ListNode* fast= head;
        ListNode* slow= head;
        while(fast && fast->next){
            fast= fast->next->next;
            s.push(slow->val);

            slow= slow->next;
        }
        int maxsum=0;
        while(slow){
            maxsum= max(slow->val+s.top(), maxsum );
            slow= slow->next;
            s.pop();
        }
        return maxsum;
    }
};