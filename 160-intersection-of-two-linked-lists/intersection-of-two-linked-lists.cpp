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
        if(headA ->next == nullptr && headB ->next == nullptr){
            if(headA == headB) return headA;
            else return nullptr;
        }
        unordered_map<ListNode*,int>mpp;
        ListNode*tempA = headA;
        while(tempA != nullptr){
            mpp[tempA]++;
            tempA = tempA->next;
        }
        

        ListNode * tempB = headB;
        while(tempB != nullptr){
            if(mpp.find(tempB) != mpp.end()) return tempB;
            else tempB = tempB->next;
        }
        return nullptr;
    }
};