class Solution {
  public:
    vector<int> mergeArrays(vector<vector<int>> &mat) {
        // code here
        if(mat.size() == 0) return {} ;

        vector <int> ans ;
        priority_queue <pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq ;

        for(int j=0 ; j<mat.size() ; j++) pq.push({mat[j][0],{j,0}}) ;

        while(pq.size()){
            auto element = pq.top() ;
            pq.pop() ;

            int val = element.first ;
            int row = element.second.first ;
            int col = element.second.second ;

            if(col+1 < mat[row].size()) pq.push({mat[row][col+1],{row,col+1}}) ;

            ans.push_back(val) ;
        }

        return ans ;
    }
};
