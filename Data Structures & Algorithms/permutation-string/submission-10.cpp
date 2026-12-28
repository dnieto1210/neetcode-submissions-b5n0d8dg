class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if(s2.size() < s1.size()) {
            return false;
        }
        vector<int> s1Map(26, 0);
        vector<int> s2Map(26, 0);

        for(char c : s1) {
            s1Map[c-'a']++;
        }

        for(int i = 0; i < s1.size(); ++i) {
            char c = s2[i];
            s2Map[c-'a']++;
        }

        int left = 0;
        int right = s1.size();
        while(right < s2.size()) {

            if(s1Map == s2Map){
                return true;
            }
            s2Map[s2[left]-'a']--;
            ++left;
            s2Map[s2[right]-'a']++;
            ++right;
        }

        if(s1Map == s2Map) {
            return true;
        }
        
        return false;
    }
};
