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

 /*
 Solution step by step:
 1. find the mid value
 2. separate two lists and sort them separately
 3. Merge them 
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
    ListNode* sortList(ListNode* head) {
        if(head==nullptr|| head->next==nullptr) return head;
        //1. Finding the Middle
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=nullptr&& fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* mid=slow->next;
        //Separate the both list
        slow->next=nullptr;

        //now apply recursion of sort list in both list
        ListNode* L1=sortList(head);
        ListNode* L2=sortList(mid);

        //lastly merge the both list
        return mergeTwoList(L1,L2);

    }
};