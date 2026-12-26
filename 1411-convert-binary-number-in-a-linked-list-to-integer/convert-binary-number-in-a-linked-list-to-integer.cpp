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
    int getDecimalValue(ListNode* head) {
        /*
        string s="";
        ListNode* curr=head;
        while(curr!=nullptr){
            s+=((curr->val)+'0');
            curr=curr->next;
        }
        int decimal=0;
        int power=1;
        long long binary=stol(s);
        while(binary>0){
            int digit=binary%10;
            decimal+=(digit*power);
            power*=2;
            binary/=10;
        }
        return decimal;
        */
        //as the stol throws out of range error so thats why we directly convert to the decimal by the formula
        //decimal=decimat*2+current bit

        ListNode* curr=head;
        int decimal=0;
        while(curr!=nullptr){
            decimal=decimal*2+(curr->val);
            curr=curr->next;
        }
        return decimal;
    }
};