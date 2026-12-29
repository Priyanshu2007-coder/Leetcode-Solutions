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
    ListNode* middleNode(ListNode* head) 
    {
        if(head==nullptr || head->next==nullptr)return head;
        // if(head->next->next==nullptr)return head->next;
        // for one pass solution we use two pointers (FAST and SLOW) 
        // by the time fast covers l slow must cover l/2 : so teps of fast = 2*slow
        ListNode* fast=head->next;
        ListNode* slow=head;
        while(fast!=nullptr)
        {
            slow=slow->next;
            if(fast->next==nullptr)break;
            fast=fast->next->next;
        }
        return slow;
    }
};