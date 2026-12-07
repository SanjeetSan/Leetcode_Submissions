class DLL {
public:
    int key, value;
    DLL* prev;
    DLL* next;

    DLL(int key, int value) {
        this->key = key;
        this->value = value;
        this->prev = nullptr;
        this->next = nullptr;
    }
};

class LRUCache {
public:
    unordered_map<int, DLL*> mp;
    DLL* head = nullptr;
    DLL* tail = nullptr;
    int n;

    void addFront(int key, int value) {
        DLL* newNode = new DLL(key, value);
        mp[key] = newNode;
        if (head == nullptr && tail == nullptr) {
            head = newNode;
            tail = newNode;
            return;
        }
        newNode -> next = head;
        head -> prev = newNode; 
        head = newNode;
    }

    void moveToFront(DLL* node){
        node -> prev = nullptr;
        node -> next = head;
        if(head){
            head -> prev = node;
        }
        else{
            tail = node;
        }
        head = node;
    } 

    void removeBack(){
        if(tail == nullptr){
            return ;
        }
        DLL* temp = tail;
        tail = tail -> prev;
        mp.erase(temp -> key);
        if(tail){
            tail -> next = nullptr;
        }
        else{
            head = nullptr;
        }
        delete temp;
    }

    void removeNode(DLL* node){
        if(node -> prev){
            node -> prev -> next = node -> next;
        } else{
            head = node -> next;
        }
        if(node -> next){
            node -> next -> prev = node -> prev;
        } else{
            tail = node -> prev;
        }
    }

    LRUCache(int capacity) { 
        this -> n = capacity; 
    }

    int get(int key) {
        if(mp.count(key)){
            DLL* newNode = mp[key];
            removeNode(newNode);
            moveToFront(newNode);
            return newNode -> value;
        }
        return -1;
    }

    void put(int key, int value) {
        if (mp.count(key)) {
            DLL* newNode = mp[key];
            newNode -> value = value;
            removeNode(newNode);
            moveToFront(newNode);
        } 
        else {
            if (mp.size() >= n) {
                removeBack();
            }
            addFront(key, value);
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */