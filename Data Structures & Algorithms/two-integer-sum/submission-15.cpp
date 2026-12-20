class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int, int> myMap;

        for(int i = 0; i < nums.size(); ++i) {
            int pot = target-nums[i];
            if(myMap.find(pot) != myMap.end()) {
                return {myMap[pot], i};
            }
            myMap[nums[i]] = i;
        }

        return {};
        
    }
};
