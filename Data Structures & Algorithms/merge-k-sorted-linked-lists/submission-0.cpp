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

//rule:every time you take out a node from a heap make sure to push the next elemetn of that particular LL
class Solution {
public:
struct compare{
    bool operator()(ListNode* a,ListNode* b)
    {
        return a->val > b-> val;
    }

};
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*,vector<ListNode*>,compare> pq;
        ListNode* dummy=new ListNode(-1);
        ListNode* tail=dummy;
        for(auto x:lists)
        {
            if(x!=nullptr)
            {
                pq.push(x);
            }
        }
        while(!pq.empty())
        {
            ListNode* node=pq.top();
            pq.pop();
            ListNode* nxt=node->next;
            tail->next=node;
            tail=node;
            if(nxt!=nullptr)
            {
                pq.push(nxt);
            }
            tail->next=nullptr;
        }
        return dummy->next;
        
    }
};
