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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0);
    dummy.next = head;

    // prev = last node that is SAFE (will stay in the list)
    ListNode* prev = &dummy;

    // curr = node we are checking
    ListNode* curr = head;

    while (curr != nullptr) {

        // Check if curr starts a group of duplicates
        if (curr->next != nullptr && curr->val == curr->next->val) {

            int dupValue = curr->val;

            // Skip all nodes that have this value
            while (curr != nullptr && curr->val == dupValue) {
                curr = curr->next;
            }

            // Connect prev directly to the first node after the group
            prev->next = curr;
        }
        else {

            // curr is not duplicated, so it is safe
            prev = curr;

            curr = curr->next;
        }
    }

    return dummy.next;
    }
};