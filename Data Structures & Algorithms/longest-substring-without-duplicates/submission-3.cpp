class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, bool> m;
        if(s.length() == 0) {
            return 0;
        }

        int left = 0;
        int right = 0;
        int len = 1;
        for(char c : s) {
            while(m[c]) {
                m[s[left]] = false;
                left++;
            }
            m[c] = true;
            right++;
            len = max(len, right-left);
        }
        return len;
    }
};
