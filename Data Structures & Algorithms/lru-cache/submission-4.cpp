class DoublyLinkedList {
public:
    struct Node{
        Node* prev;
        Node* next;
        int key;
        int val;
        Node():prev(nullptr), next(nullptr), val(0) {}
        Node(Node* p, Node* n, int k, int v) : prev(p), next(n), key(k), val(v) {}
    };

    DoublyLinkedList(): head(nullptr), tail(nullptr), listSize(0){}
    int getSize() const {
        return listSize;
    }

    Node* insertNode(int key, int val) {
        Node* temp = new Node();
        temp->key = key;
        temp->val = val;
        ++listSize;
        if(!head) {
            head = temp;
            tail = temp;
            return temp;
        }

        //otherwise 
        temp->prev = tail;
        tail->next = temp;
        tail = temp;
        return temp;
    }

    //we remove the least recently used node which is the head
    Node* getFront() const{
        return head;
    }
    void removeNode() {

        if(!head) {
            return;
        }

        --listSize;
        if(head == tail) {
            Node* rem = head;
            head = nullptr;
            tail = head;
            delete rem;
            rem = nullptr;
            return;
        }

        Node* rem = head;
        head = head->next;
        rem->next = nullptr;
        head->prev = nullptr;
        delete rem;
        rem = nullptr;
        return;
    }

    void update(Node* node) {
        if(!node) {
            return;
        }

        if(node == tail) {
            return;
        }

        Node* before = node->prev;
        Node* after = node->next;

        node->prev = nullptr;
        node->next = nullptr;

        //move to the tail
        tail->next = node;
        node->prev = tail;
        tail = tail->next;

        //adjust the nodes before and after pointers
        if(before) {
            before->next = after;
        }
        else {
            head = after;
        }

        if(after) {
            after->prev = before;
        }
        return;

    }
private:
    Node* head;
    Node* tail;
    int listSize;
};



class LRUCache {
public:
    LRUCache(int capacity) {
        mySize = capacity;
        myList = DoublyLinkedList();
    }
    
    int get(int key) {
        if(myMap.find(key) != myMap.end()) {
            DoublyLinkedList::Node* curr = myMap[key];
            myList.update(curr);
            return curr->val;
        }
        else {
            return -1;
        }
        
    }
    
    void put(int key, int value) {
        if(myMap.find(key) != myMap.end()) {
            DoublyLinkedList::Node* curr = myMap[key];
            curr->val = value;
            myList.update(curr);

        } else {
            if(myList.getSize() == mySize) {
                DoublyLinkedList::Node* h = myList.getFront();
                myMap.erase(h->key);
                myList.removeNode();
            } 
            DoublyLinkedList::Node* res = myList.insertNode(key, value);
            myMap[key] = res;
        }
        return;
        
    }
private:
    int mySize;
    DoublyLinkedList myList;
    unordered_map<int, DoublyLinkedList::Node*> myMap;
};
