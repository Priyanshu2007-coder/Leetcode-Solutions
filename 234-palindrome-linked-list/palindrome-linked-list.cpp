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
    bool isPalindrome(ListNode* head) {
        if(head==nullptr || head->next==nullptr)return head;
        int cnt=0;
        ListNode* temp=head;
        while(temp!=nullptr)
        {
            cnt++;
            temp=temp->next;
        }
        temp=head;
        int arr[cnt];
        int i=0;
        while(temp!=nullptr)
        {
            arr[i]=temp->val;
            i++; temp=temp->next;
        }
        i=0;
        for(i=0;i<cnt/2;i++)
         if(arr[i]!=arr[cnt-1-i])return false;
        return true; 
    }
};