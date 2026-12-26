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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        stack<int>st1;
        stack<int>st2;

        ListNode* curr=l1;
        while(curr!=nullptr){
            st1.push(curr->val);
            curr=curr->next;
        }
        curr=l2;
        while(curr!=nullptr){
            st2.push(curr->val);
            curr=curr->next;
        }

        int carry=0;
        ListNode* result=nullptr;
        while(!st1.empty()||!st2.empty()||carry!=0){
            int sum=carry;
            if(!st1.empty()){
                sum=sum+st1.top();
                st1.pop();
            }
            if(!st2.empty()){
                sum=sum+st2.top();
                st2.pop();
            }
            carry=sum/10;
            int digit=sum%10;
            ListNode* newNode=new ListNode(digit);

            newNode->next=result;
            result=newNode;
        }
        return result;
    }
};