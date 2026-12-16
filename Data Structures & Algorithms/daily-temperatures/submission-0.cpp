class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> out(temperatures.size(),0);
        stack<int> st;
        for(int r = 0; r < temperatures.size(); r++) {
            while(!st.empty() && temperatures[st.top()] < temperatures[r]) {
                out[st.top()] = r-st.top();
                st.pop();
            }
            st.push(r);
        }
        return out;
    }
};
