/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        // node->val = node->next->val;
        // node->next = node->next->next;

        ListNode* curr = node;
        while (curr->next != nullptr) {
            (*curr).val = (*(curr->next)).val;
            curr = curr->next;
        }
        curr = node;
        while (curr->next->next != nullptr) {
            curr = curr->next;
        }
        curr->next = nullptr;
    }
};