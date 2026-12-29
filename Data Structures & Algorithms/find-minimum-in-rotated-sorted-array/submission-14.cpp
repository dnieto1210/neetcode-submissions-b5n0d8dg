class Solution {
public:
    int findMin(vector<int> &nums) {
        int left = 0;
        int right = nums.size()-1;
        int mini = INT_MAX;

        while(left <= right) {
            int mid = left + (right-left) / 2;
            int n = nums[mid];
            mini = min(mini, n);

            //check if youre half is sorted
            if(n > nums[left]) {
                if(n < nums[right]) {
                    right = mid-1;
                } else {
                    //n >= nums[right]
                    left = mid+1;
                }

            } else {
                //otherwise youre half is not sorted
                if(n < nums[right]) {
                    right = mid-1;
                } else {
                    left = mid+1;
                }
            }

        }

        return mini;
        
    }
};
