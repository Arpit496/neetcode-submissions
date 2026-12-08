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
    ListNode* reverseKGroup(ListNode* head, int k) {
        ListNode* dummy=new ListNode(-1);
        dummy->next=head;
        ListNode* groupprev=dummy;
        while(true)
        {
            ListNode* kth=groupprev;
            for(int i=0;i<k;i++) //check if minimum required nodes to reverse exists
            {
                kth=kth->next;
                if(kth==nullptr) break;
            }
            //kth points to the 3 node
            if(kth==nullptr) break;
            ListNode* groupnext=kth->next;//head of the next group
            //reversal logic start;
            ListNode* groupstart=groupprev->next;
            ListNode* prev=groupnext; //in whoel reversal we take it as null but here we ahve to reverse and connect to head of new head
            ListNode* curr=groupstart;
            while(curr!=groupnext)
            {
                ListNode* forward=curr->next;
                curr->next=prev;
                prev=curr;
                curr=forward;
            }
            groupprev->next=kth;
            groupprev=groupstart;//shoudl point before the next lists head

        } return dummy->next;
        
    }
};
