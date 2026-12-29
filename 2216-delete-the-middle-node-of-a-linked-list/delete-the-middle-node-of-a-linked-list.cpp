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
    ListNode* deleteMiddle(ListNode* head) {
        if(head==nullptr || head->next==nullptr)return nullptr;
        if(head->next->next==nullptr)
        {
            ListNode* del=head->next;
            head->next=nullptr;
            delete del;
            del=nullptr;
            return head;
        }
        ListNode dummy(-1);
        dummy.next=head;
        ListNode* fast=head->next->next;
        ListNode* slow=head;
        while(fast!=nullptr && fast->next!=nullptr)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* del=slow->next;
        slow->next=slow->next->next;
        delete del;
        del=nullptr;
        return head;
    }
};