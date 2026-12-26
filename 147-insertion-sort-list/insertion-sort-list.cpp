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
    ListNode* mergeTwoList(ListNode* L1,ListNode* L2){
        ListNode dummy(0);

        ListNode* tail=&dummy;
        while(L1!=nullptr && L2!=nullptr){
            if(L1->val<L2->val){
                tail->next=L1;
                L1=L1->next;
            }
            else{
                tail->next=L2;
                L2=L2->next;
            }
            tail=tail->next;
        }
        //if left any nodes in the lists
        if(L1!=nullptr){
            tail->next=L1;
        }
        else tail->next=L2;
        return dummy.next;
    }
    ListNode* insertionSortList(ListNode* head) {
        if(head==nullptr||head->next==nullptr){
            return head;
        }
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* mid=slow->next;
        slow->next=nullptr;

        ListNode* l1=insertionSortList(head);
        ListNode* l2=insertionSortList(mid);

        return mergeTwoList(l1,l2);
    }
};