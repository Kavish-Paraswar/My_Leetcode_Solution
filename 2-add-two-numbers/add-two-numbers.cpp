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

//  reverse both LL , then add with carry
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if (l1 == nullptr || l2 == nullptr)
            return nullptr;

        int len = 0;
        ListNode* temp = l1;
        while (temp != nullptr) {
            len++;
            temp = temp->next;
        }

        temp = l2;
        while (temp != nullptr) {
            len--;
            temp = temp->next;
        }

        ListNode* big;

        if (len >= 0) {
            big = l1;
        } else {
            big = l2;
        }

        ListNode* ans = big;

        int sum = 0;
        int carry = 0;

        while (l1 != nullptr && l2 != nullptr) {
            sum = (l1->val + l2->val) + carry;
            big->val = sum % 10;

            carry = sum / 10;
            big = big->next;
            l1 = l1->next;
            l2 = l2->next;
        }

        while (l1 != nullptr) {
            sum = l1->val + carry;
            big->val = (sum % 10);
            carry = sum / 10;

            l1 = l1->next;
            big = big->next;
        }

        while (l2 != nullptr) {
            sum = l2->val + carry;
            big->val = sum % 10;
            carry = sum / 10;

            l2 = l2->next;
            big = big->next;
        }

        if (carry > 0) {
            ListNode* temp = new ListNode(carry);
            // temp->val = carry
            ListNode* prev = ans;

            while (prev->next != nullptr)
                prev = prev->next;

            prev->next = temp;
        }

        return ans;
    }
};