class MinStack {
public:
    MinStack() {
        //n/a
    }
    
    void push(int val) {
        myStack.push(val);
        if(minStack.empty()) {
            minStack.push(val);
        }
        else {
            if(val <= minStack.top()) {
                minStack.push(val);
            }
        }
        return;
        
    }
    
    void pop() {
        if(myStack.empty()) {
            return;
        }
        int curr = myStack.top();
        myStack.pop();
        if(curr == minStack.top()) {
            minStack.pop();
        }
        return;
        
    }
    
    int top() {
        if(myStack.empty()) {
            return -1;
        }

        return myStack.top();
        
    }
    
    int getMin() {
        if(minStack.empty()) {
            return -1;
        }

        return minStack.top();
        
    }
private:
    stack<int> myStack;
    stack<int> minStack;
};
