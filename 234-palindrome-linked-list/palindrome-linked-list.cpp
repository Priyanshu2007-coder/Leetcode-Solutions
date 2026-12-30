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
    ListNode* reverse(ListNode* head)
    {
      if(head->next==nullptr)return head;
      ListNode* temp=reverse(head->next);
      head->next->next=head;
      head->next=nullptr;
      return temp;
    }
    bool isPalindrome(ListNode* head) 
    {
        if(head->next==nullptr)return head;
        ListNode* fast=head->next;
        ListNode* slow=head;
        // For checking the palindrome reverse half of the linked list then check for elements
        while(fast!=nullptr && fast->next!=nullptr)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        fast=reverse(slow->next);
        slow=head;
        while(fast!=nullptr)
        {
            if(slow->val!=fast->val)return false;
            slow=slow->next;
            fast=fast->next;
        }
        return true;
    }
};