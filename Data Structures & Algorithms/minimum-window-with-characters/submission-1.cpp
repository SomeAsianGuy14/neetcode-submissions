class Solution {
public:
    string minWindow(string s, string t) {
        if(t.length() > s.length()) {
            return "";
        }

        unordered_map<char,int> m;
        for(char c : t) {
            m[c]++;
        }

        pair<int,int> shortest = {0,0};
        int l = 0;
        for(int r = 0; r < s.length(); r++) {
            if(m.find(s[r]) != m.end()) { //reduce value in map if value was in target
                m[s[r]]--;
            }

            //remove valueas from the left while they are not in target or when it is extra
            while((m.find(s[l]) == m.end() || m.at(s[l]) < 0) && l < r) {
                if(m.find(s[l]) != m.end()) {
                    m[s[l]]++;
                }
                l++;
            }

            if(all_of(m.begin(), m.end(),[](const auto& pair){ //if all letters are in current substring
                return pair.second <= 0;
            })) { //replace shortest with lr 
                if((r-l+1) < (int)(shortest.second) || shortest.second == 0) {
                    shortest = {l, r-l+1};
                }
            }
        }
        return s.substr(shortest.first,shortest.second);
    }
};
