class MinStack {
public:
    stack<pair<int, int>> myStack;
    MinStack() {
    }
    
    void push(int value) {
        if(myStack.empty()){
            myStack.push({value, value});
        }
        else{
            myStack.push({value, min(value, myStack.top().second)});
        }
    }
    
    void pop() {
        myStack.pop();
    }
    
    int top() {
        return myStack.top().first;
    }
    
    int getMin() {
        return myStack.top().second;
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