class TimeMap {
public:
    TimeMap() {
        //n/a
        
    }
    
    void set(string key, string value, int timestamp) {
        myMap[key].push_back({value, timestamp});
        return;
    }
    
    string get(string key, int timestamp) {
        //see if the key exists
        if(myMap.find(key) == myMap.end()) {
            return "";
        }
        //otherwise the key exists in our map
        vector<pair<string,int>>& arr = myMap[key];
        int left = 0;
        int right = arr.size()-1;
        string res = "";
        int pot = -1;
        //target is timestamp
        while(left <= right) {
            int mid = left + (right - left) / 2;
            auto curr = arr[mid];
            string currs = curr.first;
            int currt = curr.second;
            if(currt == timestamp) {
                return currs;
            } else if(currt < timestamp) {
                if(currt > pot) {
                    pot = currt;
                    res = currs;
                }
                pot = max(pot, currt);
                left = mid + 1;
            } else {
                //currt > timestamp
                right = mid-1;
            }
        }

        if(pot < 0) {
            return "";
        }
        if(pot > timestamp) {
            return "";
        }
        return res;
    }
private:
    unordered_map<string, vector<pair<string, int>>> myMap;
};
