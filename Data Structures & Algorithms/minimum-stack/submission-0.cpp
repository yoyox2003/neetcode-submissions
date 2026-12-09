class MinStack {
public:
    stack<int> st;

    MinStack() {
    }
    
    void push(int val) {
        st.push(val);
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        stack<int> minSt = st;
        double min = 1e10;
        while(!minSt.empty()) {
            if(minSt.top() < min) {
                min = minSt.top();
            }
            minSt.pop();
        }
        return min;
    }
};
