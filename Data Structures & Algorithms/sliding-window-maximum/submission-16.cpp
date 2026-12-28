class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        vector<int> res;
        deque<int> arr;
        //int maxWin = INT_MIN;

        for(int i = 0; i < nums.size(); ++i) {
            int n = nums[i];

            while(!arr.empty() && ((n >= nums[arr.front()]) || (arr.front() <= (i-k)))) {
                arr.pop_front();
            }

            while(!arr.empty() && (arr.back() <= (i-k))) {
                arr.pop_back();
            }

            arr.push_front(i);
            if(i >= k-1) {
                res.push_back(nums[arr.back()]);
            }
        }

        return res;
        
    }
};
