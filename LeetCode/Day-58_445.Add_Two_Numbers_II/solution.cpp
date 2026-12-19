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
    ListNode* reverse(ListNode* list) {
        ListNode* previous = nullptr;
        while (list) {
            ListNode* next = list->next;
            list->next = previous;
            previous = list;
            list = next;
        }
        return previous;
    }

    ListNode* add(ListNode* first, ListNode* second) {
        ListNode* head = nullptr;
        ListNode* tail = nullptr;
        int carry = 0;

        while (first || second || carry) {
            int firstValue = 0;
            int secondValue = 0;
            if (first) {
                firstValue = first->val;
                first = first->next;
            }
            if (second) {
                secondValue = second->val;
                second = second->next;
            }

            int sum = carry + firstValue + secondValue;
            carry = sum / 10;
            ListNode* node = new ListNode(sum % 10);
            if (!head) {
                head = tail = node;
            } else {
                tail->next = node;
                tail = node;
            }
        }
        return head;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        l1 = reverse(l1);
        l2 = reverse(l2);
        return reverse(add(l1, l2));
    }
};
