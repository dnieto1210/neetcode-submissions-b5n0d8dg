class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        using Node = std::pair<int,int>;
        stack<double> myStack;
        vector<Node> arr;
        for(int i = 0; i < speed.size(); ++i) {
            arr.push_back({position[i], speed[i]});
        }

        sort(arr.begin(), arr.end());

        for(int i = arr.size()-1; i >= 0; --i) {
            Node curr = arr[i];
            int pos = curr.first;
            int spe = curr.second;
            double x = static_cast<double>(target - pos) / spe;
            if(!myStack.empty() && x <= myStack.top()) {
                continue;
            }
            myStack.push(x);
        }

        return myStack.size();
        
    }
};
