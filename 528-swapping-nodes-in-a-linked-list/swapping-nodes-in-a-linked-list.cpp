/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 
class Solution {
public:
    int length(ListNode* head){
        if(head==nullptr) return NULL;
        int count=0;
        ListNode* curr=head;
        while(curr!=nullptr){
            curr=curr->next;
            count++;
        }
        return count;
    }
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* curr=head;
        ListNode* first=head;
        ListNode* second=head;
        int count=1;
        while(curr!=nullptr){
            if(count==k){
                first=curr;
            }
            if(count==length(head)-k+1){
                second=curr;
                
            }
            curr=curr->next;
            count++;
        }
        int temp=first->val;
        first->val=second->val;
        second->val=temp;
        return head;
    }
};
*/
class Solution {
public:

    int length(ListNode* head) {

        int count = 0;
        ListNode* curr = head;

        while (curr != nullptr) {
            count++;
            curr = curr->next;
        }

        return count;
    }

    ListNode* swapNodes(ListNode* head, int k) {

        int n = length(head);

        ListNode* curr = head;
        ListNode* first = head;
        ListNode* second = head;

        int count = 1;

        while (curr != nullptr) {

            if (count == k) {
                first = curr;
            }

            if (count == n - k + 1) {
                second = curr;
            }

            curr = curr->next;
            count++;
        }

        // Swap values
        int temp = first->val;
        first->val = second->val;
        second->val = temp;

        return head;
    }
};