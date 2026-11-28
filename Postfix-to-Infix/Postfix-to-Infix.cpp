class Solution {
  public:
    string postToInfix(string &s) {
        // code here
        stack <string> st ;
        
        for(int i=0 ; i<s.size() ; i++){
            if(isalnum(s[i])) st.push(string(1, s[i])) ;
            else {
                string op1 = st.top() ;
                st.pop() ;
                
                string op2 = st.top() ;
                st.pop() ;
                
                string expression = '(' + op2 + s[i] + op1 + ')' ;
                st.push(expression) ;
            }
        }
        
        return st.top() ;
    }
};
