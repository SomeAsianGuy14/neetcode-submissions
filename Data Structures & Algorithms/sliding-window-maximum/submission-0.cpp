class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        priority_queue<int> q;
        unordered_map<int,int> m;
        vector<int> out(nums.size()+1-k);

        for(int i = 0; i < k; i++) {
            q.push(nums[i]);
            m[nums[i]]++;
        }
        out[0] = q.top();
        
        for(int i = 1; i < out.size(); i++) {
            q.push(nums[k+i-1]);
            m[nums[k+i-1]]++;
            m[nums[i-1]]--;
            while(m[q.top()] == 0) {
                q.pop();
            }
            out[i] = q.top();
        }

        return out;
    }
};
