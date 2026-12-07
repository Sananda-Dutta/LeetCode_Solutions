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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy(0);
        dummy.next=head;
        
        //Now creating leftprev
        ListNode* leftprev=&dummy;
        
        for(int i=0;i<left-1;i++){
            leftprev=leftprev->next;
        }
        
        ListNode* leftnode=leftprev->next;
        
        ListNode* prev=nullptr;
        ListNode* curr=leftnode;
        
        for(int i=0;i<right-left+1;i++){
            ListNode* nextnode=curr->next;
            curr->next=prev;
            prev=curr;
            curr=nextnode;
        }
        leftnode->next=curr;
        leftprev->next=prev;
        
        return dummy.next;
    }
};