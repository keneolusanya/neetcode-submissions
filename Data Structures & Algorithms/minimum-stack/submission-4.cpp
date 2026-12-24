class MinStack {
public:
    MinStack() {
    }
    
    void push(int val) {
        s.push(val);
        if (m.empty() || val <= m.top()) {
            m.push(val);
        }
    }
    
    void pop() {
        if (s.top() == m.top()) {
            m.pop();
        }
        s.pop();
    }
    
    int top() {
        return s.top();
    }
    
    int getMin() {
        int temp = m.top();
        cout << temp << endl;
        return temp;
    }
private:

    stack<int> s;
    stack<int> m;
};
