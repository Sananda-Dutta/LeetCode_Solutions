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
    ListNode* reverseEvenLengthGroups(ListNode* head) {
        ListNode dummy(0);
        dummy.next = head;

        ListNode* groupPrev = &dummy;

        int groupSize = 1;

        while(groupPrev->next != nullptr) {

            // Find actual size of current group
            int count = 0;

            ListNode* curr = groupPrev->next;

            while(curr != nullptr && count < groupSize) {
                curr = curr->next;
                count++;
            }

            // First node of current group
            ListNode* groupStart = groupPrev->next;

            // Reverse only if actual group size is even
            if(count % 2 == 0) {

                ListNode* prev = curr;
                curr = groupStart;

                for(int i = 0; i < count; i++) {

                    ListNode* nextnode = curr->next;

                    curr->next = prev;

                    prev = curr;
                    curr = nextnode;
                }

                // Reconnect the reversed group
                groupPrev->next = prev;
                groupStart->next = curr;

                // Original first node is now the last node
                groupPrev = groupStart;
            }
            else {

                // No reversal, move to end of current group
                for(int i = 0; i < count; i++) {
                    groupPrev = groupPrev->next;
                }
            }

            // Increase expected group size
            groupSize++;
        }

        return dummy.next;
    }
};
