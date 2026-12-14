class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s2.length() < s1.length()) {
            return false;
        }
        vector<int> target(26,0);
        vector<int> cur(26,0);
        for(char c : s1) {
            target[c-'a']++;
        }

        for(int i = 0; i < s1.length(); i++) {
            cur[s2[i]-'a']++;
        }

        for(int i = s1.length(); i < s2.length(); i++) {
            if(cur == target) {
                return true;
            }
            cur[s2[i]-'a']++;
            cur[s2[i-s1.length()]-'a']--;
        }
        if(cur == target) {
            return true;
        }

        return false;
    }
};
