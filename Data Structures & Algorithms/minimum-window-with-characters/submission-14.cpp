class Solution {
public:
    string minWindow(string s, string t) {

        int minLength = INT_MAX;
        int idx = -1;
        int left = 0;
        int right = 0;
        unordered_map<char, int> myMap;
        for(char c : t) {
            myMap[c]++;
        }

        while(right < s.size()) {
            char c = s[right];
            if(myMap.find(c) != myMap.end()) {
                --myMap[c];
                //if myMap[c] is less than or equal to 0 check if the remaining letters are 0 
                if(myMap[c] <= 0) {
                    bool isZero = true;
                    for(auto kv: myMap) {
                        if(kv.second > 0) {
                            isZero = false;
                            break;
                        }
                    }

                    if(isZero) {
                        //find smallest string
                        while((left <= right) && isZero) {
                            int pot = right-left+1;
                            if(pot < minLength) {
                                minLength = pot;
                                idx = left;
                            }
                            if(myMap.find(s[left]) != myMap.end()) {
                                ++myMap[s[left]];
                            }
                            ++left;
                            for(auto kv: myMap) {
                                if(kv.second > 0) {
                                    isZero = false;
                                    break;
                                }
                            }
                        }

                    } 

                } 
            } 
            ++right;
        }

        if(idx == -1) {
            return "";
        }
        return s.substr(idx, minLength);
        
    }
};
