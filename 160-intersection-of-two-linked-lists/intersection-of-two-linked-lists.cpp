/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        if(headA -> next == nullptr && headB->next == nullptr){
            if(headA == headB) return headA;
            else return nullptr;
        }
        ListNode * tempA = headA;
        ListNode * tempB = headB;
        while(tempA != tempB){
            if(tempA == nullptr){
                tempA = headB;
            }
            else tempA = tempA -> next;


            if(tempB == nullptr){
                tempB = headA;
            }
            else tempB = tempB ->next;
        }
        return tempA;
    }
};