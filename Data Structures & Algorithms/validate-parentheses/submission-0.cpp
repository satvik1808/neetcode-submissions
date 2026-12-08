class Solution {
public:
    bool isValid(string s) {

        int l=s.length();
        stack<char> st;
        for(int i=0;i<l;i++){
            switch(s[i]){
                case '(':
                    st.push('(');
                    break;
                case '{':
                    st.push('{');
                    break;
                case '[':
                    st.push('[');
                    break;
                case ')':
                    if (st.empty()){
                    return false;
                    }
                    if(st.top()=='('){
                        st.pop();
                        break; }
                    else return false;
                case '}':
                    if (st.empty()){
                    return false;
                    }
                    if(st.top()=='{'){
                        st.pop();
                        break; }
                    else return false;
                case ']':
                    if (st.empty()){
                    return false;
                    }
                    if(st.top()=='['){
                        st.pop();
                        break; }
                    else return false;
                default: break;
            }
        }
        if (st.empty()){
            return true;
        }
        return false ;
    }
};


