class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> out;

        for(int i = 0; i < nums.size(); i++) {
            int left = i+1;
            int right = nums.size()-1;
            while(left < right) {
                if(nums[left] + nums[right] == nums[i]*-1) {
                    out.insert({nums[i], nums[left], nums[right]});
                    left++;
                    right--;
                } else if(nums[left] + nums[right] < nums[i]*-1) {
                    left++;
                } else {
                    right--;
                }
            }
        }

        vector<vector<int>> ans(out.begin(), out.end());
        return ans;
    }
};
