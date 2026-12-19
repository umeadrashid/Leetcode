class Solution {
public:
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode* curr = head;
        for (int i = 1; i < k; i++) {
            curr = curr->next;
        }

        ListNode* begin = curr;
        ListNode* back = head;

        while (curr->next != nullptr) {
            curr = curr->next;
            back = back->next;
        }

        swap(begin->val, back->val);
        return head;
    }
};