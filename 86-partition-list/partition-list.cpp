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
    ListNode* partition(ListNode* head, int x) {
        /*
        ListNode dummy(0);
        dummy.next=head;

        ListNode* first=&dummy;//stores val less than x
        ListNode* second=&dummy;
        ListNode* temp=&dummy;
        while(temp->next!=nullptr){
            if(temp->next->val<x){
                first=temp->next;
            }
            else{
                second=temp->next;
            }
            temp=temp->next;
        }
        ListNode* ans=first;
        ListNode* curr=ans;
        while(curr->next!=nullptr){
            curr=curr->next;
        }
        */
        ListNode smalldummy(0);
        ListNode bigdummy(0);

        ListNode* smalltail=&smalldummy;
        ListNode* bigtail=&bigdummy;

        ListNode* curr=head;
        while(curr!=nullptr){
            if(curr->val<x){
                smalltail->next=curr;
                smalltail=smalltail->next;
            }
            else{
                bigtail->next=curr;
                bigtail=bigtail->next;
            }
            curr=curr->next;
        }
        bigtail->next=nullptr;
        smalltail->next=bigdummy.next;
        return smalldummy.next;
        
    }
};