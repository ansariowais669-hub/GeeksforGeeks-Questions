class Solution {
  public:
    void sortStack(stack<int> &st) {
        // code here
        stack<int> temp;

            while (!st.empty()) {
                int x = st.top();
                st.pop();

                while (!temp.empty() && temp.top() < x) {
                    st.push(temp.top());
                    temp.pop();
                }

                temp.push(x);
            }

            while (!temp.empty()) {
                st.push(temp.top());
                temp.pop();
            }
    }
    
    void sortStack(stack<int> &st) {
        // code here
        vector <int> nums ;
        
        while(!st.empty()){
            nums.push_back(st.top()) ; st.pop() ;
        }
        
        sort(nums.begin(), nums.end()) ;
        
        for(int i=0 ; i<nums.size() ; i++) st.push(nums[i]) ;
    }
};
