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
    ListNode* oddEvenList(ListNode* head) {
        if(head == nullptr || head->next == nullptr)
            return head;

        ListNode dummyA(0);
        ListNode dummyB(0);

        ListNode* a = &dummyA;
        ListNode* b = &dummyB;

        ListNode* curr = head;
        int pos = 1;

        while(curr != nullptr) {

            if(pos % 2 == 1) {
                a->next = curr;
                a = a->next;
            }
            else {
                b->next = curr;
                b = b->next;
            }

            curr = curr->next;
            pos++;
        }

        b->next = nullptr;
        a->next = dummyB.next;

        return dummyA.next;
    }
};