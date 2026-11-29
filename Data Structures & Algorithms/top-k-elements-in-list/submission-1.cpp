class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> out;
        unordered_map<int,int> m;

        for(int i : nums) {
            m[i]++;
        }

        priority_queue<pair<int,int>> heap;
        for(auto [key, val] : m) {
            heap.push({val,key});
        }

        for(int i = 0; i < k; i++) {
            out.push_back(heap.top().second);
            heap.pop();
        }

        return out;
    }
};
