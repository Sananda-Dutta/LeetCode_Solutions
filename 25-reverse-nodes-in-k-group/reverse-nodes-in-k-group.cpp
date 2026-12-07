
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
private:
    int getLength(ListNode* head) {

    int count = 0;

    ListNode* curr = head;

    while (curr != nullptr) {
        count++;
        curr = curr->next;
    }

    return count;
}
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        
    // If fewer than k nodes are left, do not reverse
    if (getLength(head) < k)
        return head;

    // Reverse the first k nodes
    ListNode* prev = nullptr;
    ListNode* curr = head;

    for (int i = 0; i < k; i++) {

        ListNode* nextNode = curr->next;

        curr->next = prev;

        prev = curr;

        curr = nextNode;
    }

    // Now: prev = new head of this group, curr = start of remaining list
    // The old head is now the TAIL of this group,
    // so connect it with the answer of the remaining list
    head->next = reverseKGroup(curr, k);

    return prev;
    }
};
