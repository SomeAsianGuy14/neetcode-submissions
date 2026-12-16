class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> v;
        for(int i = 0; i < position.size(); i++) {
            v.push_back({position[i],speed[i]});
        }
        sort(v.begin(), v.end(), [](const auto& a, const auto& b) {
            return a.first > b.first;
        });

        stack<double> st;
        int fleets = 0;
        for(auto [x, s] : v) {
            double time = (target-x)/(double)s;
            //cout << time << endl;
            if(st.empty() || st.top() < time) {
                fleets++;
                st.push(time);
            } else {
                st.push(st.top());
            }
            
        }
        return fleets;
    }
};
