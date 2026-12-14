class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> front(nums.size(),1);
        vector<int> back(nums.size(),1);
        
        for(int i = 0; i < nums.size()-1; i++) {
            front[i+1] = front[i]*nums[i];
            back[back.size()-2-i] = back[back.size()-1-i] * nums[nums.size()-1-i];
        }

        vector<int>out(nums.size());
        for(int i = 0; i < nums.size(); i++) {
            out[i] = front[i]*back[i];
        }

        return out;
    }
};
