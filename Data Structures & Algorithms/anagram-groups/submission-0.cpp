class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<int> key(26,0);
        map<vector<int>, vector<string>> m;
        vector<vector<string>> out;
        for(string s : strs) {
            for(char i : s) {
                key[i-'a']++;
            }
            m[key].push_back(s);
            fill(key.begin(), key.end(), 0);
        }
        for(auto [key, val] : m) {
            out.push_back(val);
        }
        return out;
    }
};
