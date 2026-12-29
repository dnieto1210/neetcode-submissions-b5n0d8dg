class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {


        int maxEle = *max_element(piles.begin(), piles.end());
        int left = 1;
        int right = maxEle;
        int smallest = maxEle;

        while(left <= right) {
            int mid = left + (right-left)/2;
            long time = 0;
            for(int i = 0; i < piles.size(); ++i) {
                long ban = piles[i];
                time += (ban / mid);
                if(ban % mid != 0) {
                    ++time;
                }
            }

            if(time > h) {
                //we need to eat more bananas
                left = mid+1;
            } else {
                //time <= h
                smallest = min(smallest, mid);
                //see if we can go smaller;
                right = mid-1;
            }
        }
        return smallest;
        
    }
};
