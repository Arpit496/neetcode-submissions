class Node
{
    public:
    int key;
    int val;
    Node* prev;
    Node* next;
    Node(int k,int value)
    {
        this->key=k;
        this->val=value;
        prev=nullptr;
        next=nullptr;
    }
};
class LRUCache {
    private:
        int cap;
        unordered_map<int,Node*> cache;
        Node* head;
        Node* tail;
        void remove(Node* node)
        {
            Node* prev=node->prev;
            Node* nxt=node->next;
            prev->next=nxt;
            nxt->prev=prev;
        }
        void insert(Node* node)
        {
            Node* prev=tail->prev;
            prev->next=node;
            node->prev=prev;
            node->next=tail;
            tail->prev=node;
        }
public:
    LRUCache(int capacity) {
        cap=capacity;
        cache.clear();
        head=new Node(-1,-1);
        tail=new Node(-1,-1);
        head->next=tail;
        tail->prev=head;
        
    }
    
    int get(int key) {
        if(cache.find(key)!=cache.end())
        {
            //means if it exists then fetch it and move it to the right after rreoving from left sinvce right conatins mru and eft contains lru
            Node* node=cache[key];
            remove(node);//pehle remove then insert wrna insert kroge to fir wapis niak lega
            insert(node);
            return node->val;
        }
        return -1;
        
    }
    
    void put(int key, int value) {
        if(cache.find(key)!=cache.end())
        {
           //key already exists therefore remove it so that you can udate it ;
           remove(cache[key]);
           delete cache[key];
        }
        Node* newNode=new Node(key,value);
        cache[key]=newNode;
        insert(newNode);
        if(cache.size()>cap)
        {
            Node* lru=head->next;
            remove(lru);
            cache.erase(lru->key);
            delete lru;
        }
        
    }
};
