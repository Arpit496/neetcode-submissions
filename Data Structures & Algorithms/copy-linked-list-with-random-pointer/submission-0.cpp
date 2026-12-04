/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map <Node* ,Node*> mpp;
        if(head==NULL) return NULL;
        Node* temp=head;
        while(temp!=NULL)
        {
            //creates a copy of nodes same as original A->A' 
            mpp[temp]=new Node(temp->val);
            temp=temp->next;
        }
        temp=head;
        while(temp!=NULL)
        {
            mpp[temp]->next=mpp[temp->next]; //mpp[A]=A' therefore A' le next mai mpp[A->next]i.e B' ko daldo
            mpp[temp]->random=mpp[temp->random];
            temp=temp->next;

        }
        return mpp[head];
        
    }
};
