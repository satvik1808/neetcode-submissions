class MinStack {
public:

    stack<int> d;
    stack<int> s;

    MinStack() {
        
    }
    
    void push(int val) {
        d.push(val);

        if(!s.empty()&&val>s.top()){
            s.push(s.top());
        }      
        else{
            s.push(val);}

    }
    
    void pop() {
        d.pop();
        s.pop();
    }
    
    int top() {
        return d.top();
    }
    
    int getMin() {
        return s.top();
    }
};
