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
    ListNode* oddEvenList(ListNode* head) {
        ListNode* last=head;
        int n=1;
        if(!head || !head->next) return head;
        while(last->next!= nullptr){
            last= last->next;
            n++;
        }
        n= n/2;
        ListNode* ptr=head;
        ptr= ptr->next;
        ListNode* right= head;
        while(n>0){
            last->next= ptr;
            right->next= ptr->next;
            ptr->next= nullptr;
            right= right->next;
            ptr= right->next;
            last= last->next;
            n--;
        }
        return head;
    }
};