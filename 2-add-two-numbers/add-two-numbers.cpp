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
        int s=0,c=0;
        s=l1->val+l2->val+c; 
        c=s/10;

        ListNode* headans=new ListNode(s%10);
        ListNode* tempans=headans;

        ListNode* temp1=l1->next;
        ListNode* temp2=l2->next;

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

    // USE DUMMY NODE APPROACH TO REDUCE SPACE

};