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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if (head == nullptr)
            return head;

        ListNode *cur = head, *prev = head, *next = head;

        while (n > 0) {
            next = next->next;
            n--;
        }

        while (next != nullptr) {
            prev = cur;
            cur = cur->next;
            next = next->next;
        }

        if (prev == cur)
            return head->next;

        // cout << prev->val << " " << cur->val << " " << endl;
        prev->next = cur->next;
        return head;
    }
};