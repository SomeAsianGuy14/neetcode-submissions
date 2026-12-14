class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,bool> m;
        for(int i : nums) {
            m[i] = true;
        }

        int max = 0;
        int cur = 1;
        for(auto [key,val] : m) {
            if(m.find(key-1) == m.end()) {
                int i = 1;
                while(m.find(key+i) != m.end()) {
                    cur++;
                    i++;
                }
                max = std::max(max,cur);
                cur = 1;
            }
        }
        return max;
    }
};
