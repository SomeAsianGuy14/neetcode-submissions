class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size()-1;
        int max = 0;
        while(l < r) {
            max = std::max(min(heights[l],heights[r])*(r-l), max);
            if(heights[l] < heights[r]) {
                l++;
            } else {
                r--;
            }
        }

        return max;
    }
};
