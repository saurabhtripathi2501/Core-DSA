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
    ListNode* swapPairs(ListNode* head) {
        if(head== nullptr || head->next==nullptr) return head;

        ListNode* newHead = new ListNode(-1);
        ListNode * prev = newHead;
        ListNode* temp = head;
        while(temp != nullptr && temp->next != nullptr){
            ListNode * front = temp->next;
            temp->next= front->next;
            prev->next = front;
            front ->next = temp;
            prev = temp;
            temp =temp->next;
        }
        return newHead->next;
        
    }
};