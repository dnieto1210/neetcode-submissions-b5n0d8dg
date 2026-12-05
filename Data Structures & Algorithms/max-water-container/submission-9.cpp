class Solution {
public:
    int maxArea(vector<int>& heights) {

        int left = 0;
        int right = heights.size()-1;
        int maxHeight = 0;

        while(left < right) {
            int w = right - left;
            int h = min(heights[left], heights[right]);
            int a = w * h;
            maxHeight = max(maxHeight, a);

            if(heights[left] < heights[right]) {
                ++left;
            }
            else {
                --right;
            }
        }

        return maxHeight;
        
    }
};
