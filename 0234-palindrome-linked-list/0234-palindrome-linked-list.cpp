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
        ListNode* curr = head;
        stack <int> s1;
        while(curr!=NULL){
            s1.push(curr->val);
            curr=curr->next;
        }
        curr = head;
        while(curr!=NULL){
           if(s1.top()==curr->val) {s1.pop();}
            curr=curr->next;
        }
        return s1.empty();
    }
};