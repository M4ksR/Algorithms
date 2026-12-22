class MinStack {
private:
    vector<pair<int,int>> vec;

public:
    MinStack() { vec.reserve(10'000); }
    
    void push(int value) {
        int prevMin = (vec.size() > 0) ? vec.back().second : value;
        vec.push_back({value, min(value, prevMin)});
    }
    
    void pop() {
        vec.pop_back();    
    }
    
    int top() {
        return vec.back().first;
    }
    
    int getMin() {
        return vec.back().second; 
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */