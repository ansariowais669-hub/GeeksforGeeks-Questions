class Solution {
  public:
    int solve(vector<int>& bt) {
        // code here
        sort(bt.begin(), bt.end()) ;
        int t = 0, waitTime = 0 ;
        
        for(int i=0 ; i<bt.size() ; i++){
            waitTime += t ;
            t += bt[i] ;
        }
        
        return (waitTime / bt.size()) ;
    }
};
