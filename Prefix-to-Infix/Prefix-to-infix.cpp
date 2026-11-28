class Solution {
  public:
    string preToInfix(string &s) {
        // code here
        stack <string> st ;
        
        for(int i=s.size()-1 ; i>=0 ; i--){
            if(isalnum(s[i])) st.push(string(1, s[i])) ; // pushes 1 char size string
            else{
                string op1 = st.top() ;
                st.pop() ;
                
                string op2 = st.top() ;
                st.pop() ;
                
                string expression = '(' + op1 + s[i] + op2 + ')' ;
                st.push(expression) ;
            }
        }
        
        return st.top() ;
    }
};
