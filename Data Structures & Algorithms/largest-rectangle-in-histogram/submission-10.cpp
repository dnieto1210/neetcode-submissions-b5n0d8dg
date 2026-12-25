class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {

        stack<int> myStack;
        int largestArea = 0;

        for(int i = 0; i < heights.size(); ++i) {
            int curr = heights[i];
            int idx = i;
            while(!myStack.empty() && curr <= heights[myStack.top()]) {
                int w = i - myStack.top();
                int h = heights[myStack.top()];
                int pot = w * h;
                largestArea = max(largestArea, pot);
                idx = myStack.top();
                myStack.pop();
            }
            heights[idx] = curr;
            myStack.push(idx);
        }

        while(!myStack.empty()) {
            int w = heights.size()-myStack.top();
            int h = heights[myStack.top()];
            int pot= w * h;
            largestArea = max(largestArea, pot);
            myStack.pop();
        }
        return largestArea;
        
    }
};
