class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> nums;
        for(const string& s : tokens) {
            if(s == "+") {
                int r = nums.top();
                nums.pop();
                int l = nums.top();
                nums.pop();
                nums.push(l+r);
            } else if(s == "-") {
                int r = nums.top();
                nums.pop();
                int l = nums.top();
                nums.pop();
                nums.push(l-r);
            } else if(s == "*") {
                int r = nums.top();
                nums.pop();
                int l = nums.top();
                nums.pop();
                nums.push(l*r);
            } else if(s == "/") {
                int r = nums.top();
                nums.pop();
                int l = nums.top();
                nums.pop();
                nums.push(l/r);
            } else {
                nums.push(stoi(s));
            }
        }
        return nums.top();
    }
};
