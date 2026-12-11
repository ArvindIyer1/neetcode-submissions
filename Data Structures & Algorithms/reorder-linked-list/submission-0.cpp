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
    void reorderList(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head->next;
        while(fast != nullptr && fast->next != nullptr){
            slow=slow->next;
            fast = fast->next->next;
        }

        ListNode* mid = slow->next;
        slow->next = nullptr;
        ListNode* prev  = slow->next;
        while(mid != nullptr){
            ListNode* tempo = mid->next;
            mid->next = prev;
            prev = mid;
            mid = tempo;
        }

        ListNode* first = head;
        mid = prev;
        while(mid != nullptr){
            ListNode* t1 = first->next;
            ListNode* t2 = mid->next;
            first->next = mid;
            mid->next = t1;
            first = t1;
            mid = t2;
        }
    }
};
