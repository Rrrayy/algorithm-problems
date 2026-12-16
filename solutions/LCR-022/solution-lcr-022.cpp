/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        if(head==nullptr)
            return head;
        ListNode* slow=head;
        ListNode* fast=head;
        do{
            if(fast->next&&fast->next->next){
                slow=slow->next;
                fast=fast->next->next;
            }
            else  
                return nullptr;
        }while(fast!=slow);
        slow=head;
        while(slow!=fast){
            slow=slow->next;
            fast=fast->next;
        }
        return slow;
    }
};