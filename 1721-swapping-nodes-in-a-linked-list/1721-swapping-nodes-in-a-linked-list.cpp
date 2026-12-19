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
    ListNode* swapNodes(ListNode* head, int k) {

        int size = 0;
        ListNode* curr = head;

        while(curr != nullptr) {
            size++;
            curr = curr->next;
        }

        int y = size - k + 1;

        ListNode* begin = head;

        for(int i = 1; i < k; i++) {
            begin = begin->next;
        }

        ListNode* back = head;

        for(int i = 1; i < y; i++) {
            back = back->next;
        }

        swap(begin->val, back->val);

        return head;
    }
};
