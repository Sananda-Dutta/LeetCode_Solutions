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

 //steps of doing 
 /* 1. Find the middle value
    2. reverse the second part
    3. merge two list alternatively
 */
class Solution {
public:
    int countList(ListNode* head){
        int count=0;
        ListNode* curr=head;
        while(curr!=nullptr){
            count++;
            curr=curr->next;
        }
        return count;
    }
    ListNode* reverseList(ListNode* head){
        ListNode* prev=nullptr;
        ListNode* curr=head;
        
        int n=countList(head);
        for(int i=0;i<n;i++){
            ListNode*newnode=curr->next;
            curr->next=prev;
            prev=curr;
            curr=newnode;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        ListNode* slow=head;
        ListNode*fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* secondList=reverseList(slow->next);
        slow->next=nullptr;

        ListNode* first = head;
        ListNode* second = secondList;
        while(second != nullptr) {

            ListNode* temp1 = first->next;
            ListNode* temp2 = second->next;

            first->next = second;
            second->next = temp1;

            first = temp1;
            second = temp2;
        }
        //return head;
    }
};