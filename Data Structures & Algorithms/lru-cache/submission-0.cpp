class LRUCache {
public:    
    struct Node{
        int key;
        int val;
        Node* prev;
        Node* next;
        Node(int key, int val){
            this->key =key;
            this->val =val;
            prev = nullptr;
            next = nullptr;
        }
    };
    Node* head = new Node(-1,-1);
    Node* tail = new Node(-1,-1);
    int cap;
    unordered_map<int,Node*> mp;

    LRUCache(int capacity) {
        cap = capacity;
        head->next = tail;
        tail->prev = head;
    }

    void addNode(Node* node){
        Node* frontNode = head->next;
        head->next= node;
        node->prev= head;
        node->next = frontNode;
        frontNode->prev = node;
    }

    void deleteNode(Node* delNode){
        Node* prev = delNode->prev;
        Node* front = delNode->next;
        prev->next = front;
        front->prev = prev;
    }
    
    int get(int key) {
        auto it = mp.find(key);
        if(it!=mp.end()){
            Node* node = it->second;
            int res = node->val;
            deleteNode(node);
            addNode(node);
            return res;
        }
        return -1;
        
    }
    
    void put(int key, int value) {
        auto it = mp.find(key);
        if(it!=mp.end()){
            Node* node = it->second;
            node->val = value;
            deleteNode(node);
            addNode(node);
            return;
        }
        if(cap==mp.size()){
            Node* dlt =tail->prev;
            mp.erase(dlt->key);  // Remove from hashmap
            deleteNode(dlt);
            delete dlt;  
        }
        
        Node* nodeAdd = new Node(key,value);
        mp[key] = nodeAdd;
        addNode(nodeAdd);
    }
};
