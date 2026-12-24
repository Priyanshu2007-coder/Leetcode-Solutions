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
    ListNode* reverseList(ListNode* head) 
    {
        if(head==nullptr || head->next==nullptr)return head;
        ListNode* p1=nullptr;
        ListNode* p2=head;
        ListNode* p3=head->next;
        while(true)
        {
           p2->next=p1;
           if(p3==nullptr)break;
           p1=p2;
           p2=p3;
           p3=p3->next;
        }
        return p2;
    }
};