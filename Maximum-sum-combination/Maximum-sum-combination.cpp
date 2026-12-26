class Solution {
  public:
    struct PairHash {
        size_t operator()(const pair<int,int>& p) const {
            return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1);
        }
    };
    
    // O(NlogN + KlogK)
    vector <int> topKSumPairs(vector<int>& a, vector<int>& b, int k){
        priority_queue < pair<int, pair<int, int>> > pq ; // sum, coordinates
        unordered_set < pair<int, int>, PairHash> visited ;
        
        sort(a.begin(), a.end(), [](int x ,int y){return x>y;}) ;
        sort(b.begin(), b.end(), greater<int>()) ;
        visited.insert({0,0}) ;
        
        pq.push({a[0]+b[0], {0,0}}) ;
        
        vector <int> ans ;
        while(ans.size() < k && pq.size()){
            auto val = pq.top() ;
            pq.pop() ;
            
            ans.push_back(val.first) ;
            int i = val.second.first ;
            int j = val.second.second ;
            
            if(i+1 < a.size() && visited.find({i+1,j}) == visited.end()){
                pq.push({a[i+1]+b[j], {i+1,j}}) ;
                visited.insert({i+1,j}) ;
            }
            
            if(j+1 < b.size() && visited.find({i,j+1}) == visited.end()){
                pq.push({a[i]+b[j+1], {i,j+1}}) ;
                visited.insert({i,j+1}) ;
            }
        }
        
        return ans ;
    }
  
    // // O(N^2logK)
    // vector<int> topKSumPairs(vector<int>& a, vector<int>& b, int k) {
    //     // code here
    //     priority_queue <int, vector<int>, greater<int>> pq ; // stores the maximum sum
        
    //     for(int i=0 ; i<a.size() ; i++){
    //         for(int j=0 ; j<b.size() ; j++){
    //             int sum = a[i] + b[j] ;
                
    //             if(pq.size() < k) pq.push(sum) ;
    //             else if(sum > pq.top()){
    //                 pq.pop() ;
    //                 pq.push(sum) ;
    //             }
    //         }    
    //     }
        
    //     vector <int> ans(k) ;
    //     int idx = k-1 ;
        
    //     while(pq.size()){
    //         ans[idx--] = pq.top() ;
    //         pq.pop() ;
    //     }
        
    //     return ans ;
    // }
};
