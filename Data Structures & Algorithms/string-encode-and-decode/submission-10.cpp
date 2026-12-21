class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(int i = 0; i < strs.size(); ++i) {
            string curr = strs[i];
            res += '#' + to_string(curr.size()) + '#' + curr;
        }

        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;

        int i = 0;
        while(i < s.size()) {
            char c = s[i];
            int size = 0;
            int stringIdx = 0;
            if(c == '#') {
                int j = i+1;
                while(s[j] != '#') {
                    ++j;
                }
                string num = s.substr(i+1,j-(i+1));
                size = stoi(num);
                stringIdx = j + 1;
            }
            string temp = s.substr(stringIdx, size);
            res.push_back(temp);
            i = stringIdx + size;
        }

        return res;

    }
};
