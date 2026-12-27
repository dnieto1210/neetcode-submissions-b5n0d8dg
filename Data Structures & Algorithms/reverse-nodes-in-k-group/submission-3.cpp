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
    ListNode* reverse(ListNode* node) {
        ListNode* curr = node;
        ListNode* prev = nullptr;
        ListNode* next = nullptr;
        while(curr) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {

        ListNode* dummy = new ListNode();
        ListNode* lastTail = dummy;
        int steps = k;
        ListNode* traverse = head;

        while(traverse) {
            --steps;
            if(steps == 0) {
                ListNode* after = traverse->next;
                traverse->next = nullptr;
                ListNode* revList = reverse(head);
                lastTail->next = revList;
                lastTail = head;
                lastTail->next = after;
                head = after;
                traverse = head;
                steps= k;

            } else {
                traverse = traverse->next;
            }

        }
        return dummy->next;
        
    }
};
