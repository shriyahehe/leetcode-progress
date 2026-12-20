// Last updated: 12/20/2026, 7:53:45 PM

class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == NULL || head->next == NULL || k == 0) {
            return head;
        }

        int len = 1;
        ListNode* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
            len++;
        }

        k = k % len;

        if (k == 0) {
            return head;
        }

        temp->next = head;

        int steps = len - k;

        ListNode* newTail = head;

        for (int i = 1; i < steps; i++) {
            newTail = newTail->next;
        }

        ListNode* newHead = newTail->next;

        newTail->next = NULL;

        return newHead;
    }
};
