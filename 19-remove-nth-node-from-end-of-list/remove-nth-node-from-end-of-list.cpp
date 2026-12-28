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
        // there is possibility of removing the head also so use dummy node as sentinel
        // ONE PASS SOLUTION - USE Fast and Slow Pointers 
        if(head==nullptr || head->next==nullptr)return nullptr;
        ListNode dummy(-1,head);
        ListNode* slow=&dummy;
        ListNode* fast=&dummy;
        for(int i=1;i<=n+1;i++)
        {
            if(fast==nullptr)return head->next;
            fast=fast->next;
        }
        while(fast!=nullptr)
        {
            slow=slow->next;
            fast=fast->next;
        }
        ListNode* del=slow->next;
        slow->next=slow->next->next;
        delete del;
        del=nullptr;
        return dummy.next;
    }
};