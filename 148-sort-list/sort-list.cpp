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
    ListNode* sortList(ListNode* head) {
        ListNode* temp = head;
        vector<int>arr;
        while(temp != nullptr){
            arr.push_back(temp->val);
            temp = temp ->next;
        }
        sort(arr.begin(),arr.end());

        ListNode * newHead = new ListNode(-1);
        ListNode * temporary = newHead;
        for(int i = 0; i<arr.size(); i++){
            ListNode * front = new ListNode(arr[i]);
            temporary ->next = front;
            temporary = front;
        }
        return newHead -> next;
    }
};