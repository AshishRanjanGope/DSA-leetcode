class LRUCache {
public:
    struct Node {
        int key, val;
        Node* prev;
        Node* next;
        Node ( int k,int v): key (k),val(v), prev(nullptr), next(nullptr){}
    };
    int cap ; //capacity
    unordered_map<int, Node*> cache;
    Node* head;
    Node* tail;

    void remove ( Node* node){
        node->prev->next= node ->next;
        node->next->prev= node ->prev;
    }

    void insert(Node* node){//insert after head
        node ->next=head->next;
        node ->prev= head;
        head->next->prev= node;
        head->next= node;


    }


    LRUCache(int capacity) {
        cap=capacity;
    head = new Node(-1,-1);
    tail= new Node(-1,-1);
        head->next= tail;
        tail->prev= head;

        
    }
    
    int get(int key) {
        if ( cache.find(key)== cache.end()){
            return -1;
        }
        Node* node = cache[key];
        remove (node);
        insert(node);
        
        return node->val;
        
    }
    
    void put(int key, int value) {
        if (cache.find(key)!= cache.end()){
            Node* node = cache[key];
            node->val= value;
            remove (node);
            insert(node);return;

        }
        if( cache.size()== cap){
            Node* node = tail->prev;
            remove(node);

            cache.erase(node->key);
            delete node;

        }

        Node* newNode= new Node(key, value);
        cache[key]=newNode;
        insert(newNode);

        
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */