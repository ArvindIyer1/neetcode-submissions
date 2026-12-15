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
        ListNode* curr = head;
        int tot = 0;
        while(curr != nullptr){
            tot++;
            curr = curr->next;
        }
        int toR = tot - n;
        if(toR == 0) return head->next;
        curr = head;
        for(int i = 0;i<tot -1;++i){
            if((i + 1) == toR){
                curr->next = curr->next->next;
                break;
            }
            curr = curr->next;
        }
        return head;
    }
};
