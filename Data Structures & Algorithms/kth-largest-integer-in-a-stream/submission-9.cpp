class KthLargest {
public:
    KthLargest(int k, vector<int>& nums) {
        myK = k;
        for(int n: nums) {
            if(minHeap.size() == k) {
                if(minHeap.top() < n) {
                    minHeap.pop();
                    minHeap.push(n);
                }
            } else {
                minHeap.push(n);
            }
        }
        
    }
    
    int add(int val) {
        if(minHeap.size() == myK) {
            if(minHeap.top() < val) {
                minHeap.pop();
                minHeap.push(val);
            }
        } else {
            minHeap.push(val);
        }

        return minHeap.top();
        
    }
private:
    priority_queue<int, vector<int>, greater<int>> minHeap;
    int myK;
};
