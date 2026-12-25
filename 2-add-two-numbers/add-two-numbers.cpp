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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        ListNode* head1=l1;
        ListNode* head2=l2;

        int c=0,q=0,s=0;
        s=head1->val+head2->val+c; 
        c=s/10;

        ListNode* headans=new ListNode(s%10);
        ListNode* tempans=headans;

        ListNode* temp1=head1->next;
        ListNode* temp2=head2->next;

        while(temp1!=nullptr || temp2!=nullptr)
        {
          s=((temp1==nullptr)?0:temp1->val)+((temp2==nullptr)?0:temp2->val)+c;
          c=s/10;
          tempans->next=new ListNode(s%10);
          tempans=tempans->next;

          if(temp1!=nullptr)temp1=temp1->next;
          if(temp2!=nullptr)temp2=temp2->next;
        }
        if(c!=0)tempans->next=new ListNode(c);
        
        return headans;
    }

};