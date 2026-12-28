class Solution {
public:
    int characterReplacement(string s, int k) {

        int left = 0;
        int right = 0;
        unordered_map<char, int> freq;
        int maxLength = 0;
        int mostFreq = 0;

        while(right < s.size()) {
            char c = s[right];
            freq[c]++;
            mostFreq = max(mostFreq, freq[c]);
            while((right-left+1)-mostFreq > k) {
                freq[s[left]]--;
                ++left;
                int pot = 0;
                for(auto kv: freq) {
                    if(kv.second > pot) {
                        pot = kv.second;
                    }
                }
                mostFreq = pot;
            }
            maxLength = max(maxLength, right-left+1);
            ++right;
        }

        return maxLength;
    }
};
