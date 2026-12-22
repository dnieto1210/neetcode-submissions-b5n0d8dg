class Solution {
public:
    int maxArea(vector<int>& heights) {

        int left = 0;
        int right = heights.size()-1;
        int mArea = 0;

        while(left < right) {
            int w = right - left;
            int h = min(heights[left], heights[right]);

            int pot = w * h;
            mArea = max(mArea, pot);
            if(heights[left] < heights[right]) {
                ++left;
            } else {
                --right;
            }
        }

        return mArea;
        
    }
};
