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
        if(head==NULL || head->next==nullptr) return NULL;
        ListNode* slow=head;
        ListNode* fast=head;
        bool found=false;
        while(fast!=NULL && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                found=true;
                break;
            }
        }
        ListNode* ptr=head;
        if(found==false) return nullptr;
        while(ptr!=slow){
            ptr=ptr->next;
            slow=slow->next;
        }
        return ptr;
    }
};