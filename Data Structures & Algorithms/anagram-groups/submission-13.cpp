class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        unordered_map<string, vector<string>> myMap;

        for(int i = 0; i < strs.size(); ++i) {
            string curr = strs[i];
            vector<int> count(26, 0);
            for(char c: curr) {
                count[c-'a']++;
            }

            string key = "";
            for(int i : count) {
                key += to_string(i) + ",";
            }
            myMap[key].push_back(curr);
        }

        vector<vector<string>> res;

        for(auto kv: myMap) {
            res.push_back(kv.second);
        }

        return res;
        
    }
};
