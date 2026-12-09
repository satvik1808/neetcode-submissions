class Solution {
public:

    stack<int>stk;
    int evalRPN(vector<string>& tokens) {
        for(string & t :tokens){
            int a,b;
            switch(t[0]){
                case'+':
                    a=stk.top();stk.pop();
                    b=stk.top();stk.pop();
                    stk.push(b+a);
                    break;
                case'*':
                    a=stk.top();stk.pop();
                    b=stk.top();stk.pop();
                    stk.push(b*a);
                    break;
                case'/':
                    a=stk.top();stk.pop();
                    b=stk.top();stk.pop();
                    stk.push(b/a);
                    break;
                case'-':
                    if(t.length()<2){
                    a=stk.top();stk.pop();
                    b=stk.top();stk.pop();
                    stk.push(b-a);
                    break;}
                default:
                    stk.push(stoi(t));
                    break;
            }
        }
        return stk.top();
    }
};
