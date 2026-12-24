class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> myStack;
        for(int i = 0; i < tokens.size(); ++i) {
            string curr = tokens[i];
            if((curr != "+") && (curr != "-") && (curr != "*") && (curr != "/")) {
                myStack.push(stoi(curr));
            }
            else {
                int first = myStack.top();
                myStack.pop();
                int second = myStack.top();
                myStack.pop();
                int temp = 0;
                if(curr == "+") {
                    temp = first + second;
                } else if(curr == "*") {
                    temp = first * second;
                } else if(curr == "-") {
                    temp = second- first;
                } else {
                    temp = second / first;
                }

                myStack.push(temp);
            }
        }

        return myStack.top();
        
    }
};
