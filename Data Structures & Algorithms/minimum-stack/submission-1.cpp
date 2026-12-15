class MinStack {
public:

    stack<pair<int,int>> s;
    int min;

    MinStack() {
        
    }
    
    void push(int val) {
        if(s.empty()) {
            min = val;
        } else {
            min = std::min(min, val);
        }

        s.push({val, min});
        return;
    }
    
    void pop() {
        s.pop();
        if(!s.empty()) {
            min = s.top().second;
        }
        return;
    }
    
    int top() {
        return s.top().first;
    }
    
    int getMin() {
        return s.top().second;
    }
};
