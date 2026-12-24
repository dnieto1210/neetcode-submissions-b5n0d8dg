class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {

        vector<int> res(temperatures.size(), 0);
        stack<int> myStack;
        for(int i =0; i < temperatures.size(); ++i) {
            int temp = temperatures[i];
            while(!myStack.empty() && temp > temperatures[myStack.top()]) {
                res[myStack.top()] = i - myStack.top();
                myStack.pop();
            }
            myStack.push(i);
        }
        return res;
        
    }
};
