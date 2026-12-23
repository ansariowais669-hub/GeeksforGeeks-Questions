class Solution {
  public:
  
    // After every k+1 element, we get the smallest element of the current idx to ith index and therefoe it goes at i, because every element is displaced only by k units or less
    void nearlySorted(vector<int>& arr, int k) {
        // code here
        if(k == 0) return ;
        priority_queue <int, vector<int>, greater<int>> pq ;
        
        int idx = 0 ;
        for(int i=0 ; i<arr.size() ; i++){
            pq.push(arr[i]) ;
            
            if(pq.size() > k){
                arr[idx++] = pq.top() ;
                pq.pop() ;
            }
        }
        
        while(pq.size()){
            arr[idx++] = pq.top() ;
            pq.pop() ;
        }
        
        return ;
    }
};
