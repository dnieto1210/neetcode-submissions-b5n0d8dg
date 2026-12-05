class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        vector<vector<int>> result;

        for(int i = 0; i < nums.size(); ++i) {
            if(i != 0 && nums[i] == nums[i-1]) {
                continue;
            }
            if(nums[i] > 0) {
                break;
            }

            int left = i + 1;
            int right = nums.size()-1;
            while(left < right) {
                int check = nums[left] + nums[right] + nums[i];
                if(check == 0) {
                    result.push_back({nums[i], nums[left], nums[right]});

                    ++left;
                    while(left < right && nums[left] == nums[left-1]) {
                        ++left;
                    }

                    --right;
                    while(left < right && nums[right] == nums[right+1]) {
                        --right;
                    }
                }
                else if(check > 0) {
                    --right;
                    while(left < right && nums[right] == nums[right+1]) {
                        --right;
                    }
                }
                else{
                    //check < 0
                    ++left;
                    while(left < right && nums[left] == nums[left-1]) {
                        ++left;
                    }
                }
            }
        }

        return result;
        
    }
};
