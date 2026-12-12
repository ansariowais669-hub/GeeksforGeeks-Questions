class Solution {
  public:
    // Mathematical approach
    int countSetBits(int n){
        long long ans = 0 ;
        long long N = (long long)n + 1 ;
        
        for(int p=1 ; p<=n ; p*=2){
            long long cycle = 2 * p ;
            
            ans += (N / cycle) * p ; // Greatest Integer function
            ans += max(0LL, (N % cycle - p)) ;
        }
        
        return ans ;
    }
  
    // Iterative appraoch
    // int countSetBits(int n) {
    //     // code here
    //     if(n == 0) return 0 ;
        
    //     int count = 0 ;
    //     for(int i=1 ; i<=n ; i++){
    //         int m = i ;
    //         while(m != 0){
    //             m = m & (m-1) ;
    //             count++ ;
    //         }
    //     }
        
    //     return count ;
    // }
};
