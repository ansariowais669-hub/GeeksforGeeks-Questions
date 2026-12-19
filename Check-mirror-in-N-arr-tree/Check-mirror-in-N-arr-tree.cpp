class Solution {
  public:

    bool checkMirrorTree(int e, vector<int>& t1, vector<int>& t2) {
        // code here
        if(t1.size() != t2.size()) return false ;
        
        vector <vector<int>> adj1(e+2) ;
        vector <vector<int>> adj2(e+2) ;
        for(int i=0 ; i<t1.size() ; i+=2){
            if(i+1 < t1.size()){
                adj1[t1[i]].push_back(t1[i+1]) ;
                adj2[t2[i]].push_back(t2[i+1]) ;
            }
        }
        
        for(int i=1 ; i<=e+1 ; i++){
            if(adj1[i].size() != adj2[i].size()) return false ;
            int size = adj1[i].size() ;
            
            for(int j=0 ; j<size ; j++){
                if(adj1[i][j] != adj2[i][size-j-1]) return false ;
            }
        }
        
        return true ;
    }
};
