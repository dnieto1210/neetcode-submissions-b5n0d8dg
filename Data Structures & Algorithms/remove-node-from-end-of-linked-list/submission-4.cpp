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

        ListNode* fast = head;
        ListNode* slow = head;

        while(n && fast) {
            fast = fast->next;
            --n;
        }

        if(!fast) {
            ListNode* rem = head;
            head = head->next;
            rem->next = nullptr;
            return head;
        }

        while(fast && fast->next) {
            slow = slow->next;
            fast = fast->next;
        }

        ListNode* rem = slow->next;
        slow->next = rem->next;
        rem->next = nullptr;
        return head;
    }
};
