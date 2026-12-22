class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> mySet;
        for(int i : nums) {
            mySet.insert(i);
        }

        int count = 0;
        for(int num : mySet) {
            if(mySet.find(num-1) == mySet.end()) {
                int pot = 0;
                while(mySet.find(num) != mySet.end()) {
                    ++pot;
                    ++num;
                }
                count = max(count, pot);
            }
        }

        return count;
        
    }
};
