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
        if(head==nullptr || head->next==nullptr || head->next->next==nullptr) return head;
        // dummy pointer approach: define two pointer one for odd and one for even
        ListNode* odd=head;
        ListNode* eve=head->next;
        odd->next=eve->next;
        ListNode* tempodd=odd->next; int cnt=3;
        ListNode* tempev=eve;
        ListNode* temp=tempodd;
        while(temp->next!=nullptr)
        {
           temp=temp->next;
           cnt++;
           if(cnt%2)
           {
             tempodd->next=temp;
             tempodd=tempodd->next;
           }
           else{
            tempev->next=temp;
            tempev=tempev->next;
           }
        }
        tempodd->next=eve;
        tempev->next=nullptr;
        return head;
    }
};