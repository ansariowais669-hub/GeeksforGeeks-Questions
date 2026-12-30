class Solution {
  public:
    int minPlatform(vector<int>& arr, vector<int>& dep) {
        // code here
        sort(arr.begin(), arr.end()) ;
        sort(dep.begin(), dep.end()) ;
        
        int l = 0 , r = 0 ;
        int count = 0 ; int maxCount = 0 ;
        while(l < arr.size()){
            if(arr[l] <= dep[r]){
                count++ ;
                l++ ;
            }else{
                count-- ;
                r++ ;
            }
            
            maxCount = max(count, maxCount) ;
        }
        
        return maxCount ;
    }
};
