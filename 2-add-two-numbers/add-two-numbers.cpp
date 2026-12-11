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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* head1 = l1;
        ListNode* head2 = l2;
        ListNode* dummy = new ListNode(0,nullptr);
        ListNode* temp = dummy;
        int carry = 0;

        while (head1 != nullptr || head2 != nullptr || carry > 0) {
            int value = (head1 == nullptr ? 0 : head1->val) +
                        (head2 == nullptr ? 0 : head2->val) + carry;

            temp->next = new ListNode(value%10);
            carry = value / 10;
            temp = temp->next;

            if (head1 != nullptr) {

                head1 = head1->next;
            }
            if (head2 != nullptr) {

                head2 = head2->next;
            }
        }
        return dummy->next;
    }
};