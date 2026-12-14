class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> left(n);
        vector<int> right(n);
        int ml = 0;
        int mr = 0;
        int total = 0;
        for(int i = 0; i < n; i++) {
            ml = max(ml,height[i]);
            mr = max(mr,height[n-i-1]);
            left[i] = ml;
            right[n-1-i] = mr;
        }

        for(int i = 0; i < n; i++) {
            total += min(left[i], right[i]) - height[i];
        }
        return total;
    }
};
