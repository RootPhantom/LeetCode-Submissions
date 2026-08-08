class BrowserHistory {
    stack<string> backstack;
    stack<string> forwardstack;
    string curr;
public:
    BrowserHistory(string homepage) {
        curr = homepage;
    }
    
    void visit(string url) {
        backstack.push(curr);
        curr = url;
        while(!forwardstack.empty()){
            forwardstack.pop();
        }
    }
    
    string back(int steps) {
        while(!backstack.empty() && steps > 0){
            forwardstack.push(curr);
            curr = backstack.top();
            backstack.pop();
            steps--;
        }
        return curr;
    }
    
    string forward(int steps) {
        while(steps > 0 && !forwardstack.empty()){
            backstack.push(curr);
            curr = forwardstack.top();
            forwardstack.pop();
            steps--;
        }
        return curr;
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */