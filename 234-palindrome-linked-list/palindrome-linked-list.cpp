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
      ListNode* reverseLL(ListNode* head){
           ListNode* prev = NULL;
           ListNode* curr = head;

           while(curr!=NULL){
               ListNode* next = curr->next;

               curr->next = prev;
               prev = curr;

               curr = next;
           }
          return prev; 
      }
class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* secondHalf = reverseLL(slow);

        ListNode* first = head;
        ListNode* second = secondHalf;

        while(second!=NULL){
            if(first->val!=second->val){
                reverseLL(secondHalf);
                return false;
            }
            first = first->next;
            second = second->next;
        }
        reverseLL(secondHalf);
        return true;
    }
};