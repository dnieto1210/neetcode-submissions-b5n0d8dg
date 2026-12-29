class Solution {
public:
    int search(vector<int>& nums, int target) {

        int left = 0;
        int right = nums.size()-1;

        while(left <= right) {
            int mid = left + (right - left) / 2;
            int n = nums[mid];
            if(n == target) {
                return mid;
            }
            //otherwise mid was not the index of the target
            if(n < nums[right]) {
                //right half is sorted
                if(target > n && target <= nums[right]) {
                    left = mid+1;
                } else {
                    right = mid-1;
                }
            } else {
                //left half is sorted
                if(target >= nums[left] && target < n) {
                    right = mid-1;
                } else {
                    left = mid+1;
                }
            }

        }

        return -1;
        
    }
};
