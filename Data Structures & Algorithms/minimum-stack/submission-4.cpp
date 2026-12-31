class MinStack {
private:
    std::stack<int> stck;
    std::stack<int> min_values;

public:
    MinStack() {
    
    }
    
    void push(int val) {
        stck.push(val);
        if (stck.size() == 1) {
            min_values.push(val);
        }
        else if (val < min_values.top()) {
            min_values.push(val);
        }
        else {
            min_values.push(min_values.top());
        }
    }
    
    void pop() {
        stck.pop();
        min_values.pop();
    }
    
    int top() {
        return stck.top();
    }
    
    int getMin() {
        return min_values.top();
    }
};
