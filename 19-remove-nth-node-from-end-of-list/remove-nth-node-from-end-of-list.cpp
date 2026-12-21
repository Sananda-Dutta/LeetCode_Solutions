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
    int count(ListNode* head){
        int count=0;
        //if(head==nullptr) return nullptr;
        ListNode* curr=head;
        while(curr!=NULL){
            count++;
            curr=curr->next;
        }
        return count;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int size=count(head);
        if(n == size) return head->next;
        if(size==1) return nullptr;
        if(size==2){
            if(n==1){
                head->next=nullptr;
            }
            else {
                head=head->next;
            }
            return head;
        }
        ListNode* curr=head;
        int c=1;
        while(curr!=nullptr &&curr->next!=nullptr){
            if(c==size-n){
                break;
            }
            curr=curr->next;
            c++;
        }
        curr->next=curr->next->next;
        return head;
    }
};