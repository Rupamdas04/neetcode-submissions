class MinStack {
public:
    stack<int>st;
    stack<int>minstack;
    MinStack() {

    }
    
    void push(int val) {
       st.push(val);
       if (!minstack.empty()) {
        minstack.push(min(val, minstack.top()));
    } else {
        minstack.push(val);
    }
        
    }
    
    void pop() {
        int val = st.top();
        st.pop();
        minstack.pop();
        
    }
    
    int top() {
        return st.top();
        
    }
    
    int getMin() {
        return minstack.top();
    }
};
