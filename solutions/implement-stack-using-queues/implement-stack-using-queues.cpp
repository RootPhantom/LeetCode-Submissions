class MyStack {
    queue<int> q;
public:
    MyStack() {

    }
    
    void push(int x) {
        q.push(x);
        int s = q.size();
        for(int i = 0; i < s - 1; i++){
            q.push(q.front()); // push from front to back like stack
            q.pop(); // remove from front
        }
    }
    
    int pop() {
        int x = q.front();
        q.pop();
        return x;
    }
    
    int top() {
        int x = q.front();
        return x;
    }
    
    bool empty() {
        if(q.empty()) return true;
        return false;
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */