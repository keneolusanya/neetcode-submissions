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
    bool isPalindrome(ListNode* head) {
        if (!head || !head->next) {
            return true;
        }
        
        ListNode* fast = head;
        ListNode* slow = head;
        int count = 0;

        while (fast != nullptr && fast->next != nullptr) {
            count++;
            slow = slow->next;
            fast = fast->next->next;
        }

        // assume slow is new head
        ListNode* curr = slow;
        ListNode* nxt = nullptr;
        ListNode* prev = nullptr;
        while (curr != nullptr) {
            nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }

        // ListNode* ptr = head;
        // while (ptr != nullptr) {
        //     cout << ptr->val;
        //     ptr = ptr->next;
        // }

        // prev vs head
        ListNode* start = head;
        while (count > 0) {
            if (prev->val != start->val) {
                return false;
            }
            start = start->next;
            prev = prev->next;
            count--;
        }

        return true;
    }
};