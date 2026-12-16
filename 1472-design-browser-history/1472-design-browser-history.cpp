class BrowserHistory {
    stack<string> forwardStack,backwardStack;
    string current;
public:
    BrowserHistory(string homepage) {
        current=homepage;

    }
    
    void visit(string url) {
        backwardStack.push(current);
        current=url;
        while(!forwardStack.empty()) forwardStack.pop();
    }
    
    string back(int steps) {
        while(steps!=0 && !backwardStack.empty()){
        forwardStack.push(current);
            current=backwardStack.top();
        backwardStack.pop();
            // forwardStack.push(current);
            steps--;
        }
        return current;
        
    }
    
    string forward(int steps) {
        while(steps!=0 && !forwardStack.empty()){
        backwardStack.push(current);
            current=forwardStack.top();
            // backwardStack.push(current);
            forwardStack.pop();
            steps--;
        }
        return current;
        
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */