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
    ListNode* rotateRight(ListNode* head, int k) {
        //1. Edge cases
        if(head==nullptr|| head->next==nullptr) return head;

        //2. Length finding
        ListNode* curr=head;
        int len=1;
        while(curr->next!=nullptr){
            len++;
            curr=curr->next;
        }
        
        k=k%len;
        if(k==0) return head;

        //3. Make the LL circular
        curr->next=head;
        int steptofind=len-k;
        ListNode* newTail=head;
        for(int i=1;i<steptofind;i++){
            newTail=newTail->next;
        }
        ListNode* newhead=newTail->next;
        newTail->next=nullptr;
        return newhead;
    }
};