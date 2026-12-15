class Solution {
public:
    bool isValid(string s) {
        stack<char> q;
        for(char c : s) {
            if(c == '[' || c == '{' || c == '(') {
                q.push(c);
            } else {
                if(q.empty()) {
                    return false;
                }
                switch(c) {
                case ']':
                    if(q.top() != '[') {
                        return false;
                    }
                    break;
                case '}':
                    if(q.top() != '{') {
                        return false;
                    }
                    break;
                case ')':
                    if(q.top() != '(') {
                        return false;
                    }
                    break;
                }
                q.pop();
            }
        }
        return q.empty();
    }
};