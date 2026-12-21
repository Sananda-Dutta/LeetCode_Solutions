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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_map<int,int>mp;
        for(int i:nums){
            mp[i]++;
        }

        ListNode dummy(0);
        dummy.next=head;

        ListNode* curr=&dummy;
        while(curr->next!=nullptr){
            if(mp.find(curr->next->val)!=mp.end()){
                curr->next=curr->next->next;
            }
            else curr=curr->next;
        }
        return dummy.next;
    }
};