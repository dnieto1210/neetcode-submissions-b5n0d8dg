class Solution {
public:
    int findDuplicate(vector<int>& nums) {


        int slow = 0;
        int fast = 0;

        while(true) {
            fast = nums[nums[fast]];
            slow = nums[slow];

            if(fast == slow) {
                break;
            }
        }

        slow = 0;
        while(true) {
            slow = nums[slow];
            fast = nums[fast];
            if(slow == fast) {
                break;
            }
        }
        return slow;
        
    }
};
