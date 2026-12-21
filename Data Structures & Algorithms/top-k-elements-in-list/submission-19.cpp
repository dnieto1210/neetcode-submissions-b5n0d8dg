class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> myMap;
        for(int n : nums) {
            myMap[n]++;
        }

        //minheap
        using Node = pair<int,int>;
        priority_queue<Node, vector<Node>, greater<>> minHeap;
        for(auto kv: myMap) {
            int number = kv.first;
            int count = kv.second;
            if(minHeap.size() < k) {
                minHeap.push({count, number});
            }
            else {
                //minHeap size >= k
                if(count > minHeap.top().first) {
                    minHeap.pop();
                    minHeap.push({count, number});
                }
            }
        }

        vector<int> res;
        while(!minHeap.empty()) {
            res.push_back(minHeap.top().second);
            minHeap.pop();
        }
        return res;
    }
};
