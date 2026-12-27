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
    ListNode* oddEvenList(ListNode* head) 
    {
       //inplace manipulation: two pointers
       if(head==nullptr || head->next==nullptr || head->next->next==nullptr) return head;
       ListNode* odd=head;
       ListNode* eve=head->next;
       ListNode* temp=eve;
       int cnt=2;
       while(odd->next!=nullptr && eve->next!=nullptr)
       {
        //   cnt++;
        //   if(cnt%2)
        //   {
            odd->next=eve->next;
            odd=odd->next;
        //   }
        //   else
        //   {
            eve->next=odd->next;
            eve=eve->next;
        //  }
       }
       //eve->next=nullptr;
       odd->next=temp;
       return head;
    }
};