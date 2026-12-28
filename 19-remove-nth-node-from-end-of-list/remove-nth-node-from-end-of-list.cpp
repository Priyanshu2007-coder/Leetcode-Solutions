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
        if(head==nullptr)return head;
        if(head->next==nullptr && n==1)return nullptr;
        ListNode dummynode(-1);
        dummynode.next=head;
        int sz=0;
        while(head!=nullptr)
        {
            sz++;
            head=head->next;
        }
        if(n==sz)return dummynode.next->next;
        ListNode* temp=&dummynode;
        while(temp!=nullptr)
        {
            if(sz==n)break;
            temp=temp->next;
            sz--;
        }
        head=temp->next;
        temp->next=temp->next->next;
        delete head;
        head=nullptr;
        return dummynode.next;
    }
};