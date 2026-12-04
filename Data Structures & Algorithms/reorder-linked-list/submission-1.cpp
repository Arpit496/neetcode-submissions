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
    ListNode* reverse(ListNode* node)
    {
        ListNode* prev=nullptr;
        ListNode* curr=node;
        while(curr!=nullptr)
        {
            ListNode* temp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }
        return prev;
    }
    ListNode* findmiddle(ListNode* head)
    {
        ListNode* slow=head;
        ListNode* fast=head->next;
        while(fast!=nullptr && fast->next!=nullptr)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode* secondhalf=slow->next;
        slow->next=nullptr; // detach the first list last node from head of second half
        return secondhalf;
    }
    void reorderList(ListNode* head) {
        if(head==nullptr || head->next==nullptr) return;
        ListNode* h1=head;
        ListNode* h2=findmiddle(head);
        h2=reverse(h2);
        while(h2!=nullptr)
        {
            ListNode* temp1=h1->next;
            ListNode* temp2=h2->next;
            h1->next=h2;
            h2->next=temp1;
            h2=temp2;
            h1=temp1;



        }


        
    }
};
