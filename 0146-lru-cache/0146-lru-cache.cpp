class DoubleLL{
    public:
    int val;
    int key;
    DoubleLL* next;
    DoubleLL* prev;

    DoubleLL(int key , int val){
        this->key = key;
        this->val = val;
        this->next = nullptr;
        this->prev = nullptr;
    }
};

class LRUCache {
public:
    int capacity;
    int size = 0;
    DoubleLL* head = nullptr;
    DoubleLL* tail = nullptr;

    unordered_map<int,DoubleLL*>mp;
    LRUCache(int capacity) {
        this->capacity = capacity;
    }
    
    int get(int key) {
        if(mp.find(key) != mp.end()){
            DoubleLL* current = mp[key];
            int val = current->val;
            DoubleLL* l = new DoubleLL(key , current->val);
            l->next = head;
            head->prev = l;
            head = l;
            if(current->prev != nullptr){
                current->prev->next = current->next;
            }
            if(current->next != nullptr){
                current->next->prev = current->prev;
            }
            if(current == tail){
                tail = current->prev;
            }
            delete current;
            mp[key] = l;
            return val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        size++;
        if(mp.find(key) == mp.end()){
            DoubleLL* l = new DoubleLL(key , value);
            if(head == nullptr){
                head = l;
                tail = l;
            }else{
                l->next = head;
                head->prev = l;
                head = l;
                if(mp.size() + 1 > capacity){
                    auto it = mp.find(tail->key);
                    mp.erase(it);
                    DoubleLL* temp = tail;
                    tail = tail->prev;
                    if(tail != nullptr){
                        tail->next = nullptr;
                    }
                    delete temp;
                }
            }
            mp[key] = l;
        }else{
            DoubleLL* current = mp[key];
            DoubleLL* l = new DoubleLL(key , value);
            l->next = head;
            head->prev = l;
            head = l;
            if(current->prev != nullptr){
                current->prev->next = current->next;
            }
            if(current->next != nullptr){
                current->next->prev = current->prev;
            }
            if(current == tail){
                tail = current->prev;
            }
            delete current;
            mp[key] = l;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */