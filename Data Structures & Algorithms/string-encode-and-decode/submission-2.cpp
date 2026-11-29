class Solution {
public:

    string encode(vector<string>& strs) {
        string out = "";
        for(string s : strs) {
            out += to_string(s.length()) + "#" + s;
        }
        return out;
    }

    vector<string> decode(string s) {
        vector<string> out;
        int i = 0;
        while(i < s.length()) {
            int j = s.find('#',i);
            int len = stoi(s.substr(i, j-i));
            out.push_back(s.substr(j + 1, len));
            i = j + 1 + len;
        }
        return out;
    }
};
