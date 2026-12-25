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

        unordered_map<Node*, Node*> myMap;
        Node* traverse = head;
        while(traverse) {
            Node* temp = new Node(traverse->val);
            myMap[traverse] = temp;
            traverse = traverse->next;
        }
        //myMap[nullptr] = nullptr;

        for(auto kv: myMap) {
            Node* old = kv.first;
            Node* nw = kv.second;

            if(old->next == nullptr) {
                nw->next = nullptr;
            } else {
                nw->next = myMap[old->next];
            }
           // nw->next = myMap[old->next];
            if(old->random == nullptr) {
                nw->random = nullptr;
            } else {
                nw->random = myMap[old->random];
            }
        }

        return myMap[head];
        
    }
};
