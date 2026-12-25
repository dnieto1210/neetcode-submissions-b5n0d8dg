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
    ListNode* reverseList(ListNode* head) {
        ListNode* curr = head;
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

    ListNode* middle(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(true) {

            fast = fast->next;
            if(!fast) {
                return slow;
            }
            fast = fast->next;
            if(!fast){
                return slow;
            }

            slow = slow->next;
        }

        return nullptr;
    }
    void reorderList(ListNode* head) {

        if(!head) {
            return;
        }

        ListNode* check = middle(head);
        ListNode* mid = check->next;
        check->next = nullptr;
        ListNode* rev = reverseList(mid);

        ListNode* traverse = head;

        while(head && rev) {
            ListNode* n1 = head->next;
            ListNode* n2 = rev->next;

            traverse->next = rev;
            traverse = traverse->next;
            traverse->next = n1;
            traverse = traverse->next;

            head = n1;
            rev = n2;
        }

        return;
        
    }
};
