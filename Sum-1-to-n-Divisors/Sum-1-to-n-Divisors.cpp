class Solution {
  public:
    // optimal approach
    long long sumOfDivisors(long long n){
        long long ans = 0 ;
        
        for(long long i=1 ; i<=n ; i++){
            ans += i * (n / i) ;
        }
        
        return ans ;
    }
  
    // nlogn approach
    long long sumOfDivisors(long long n) {
        // Code here
        vector <int> dp(n+1, 1) ;
        
        dp[1] = 1 ;
        int ans = dp[1] ;
        
        for(int i=2 ; i<=n ; i++){
            for(int j=i ; j<=n ; j+=i) dp[j] += i ;
            
            ans += dp[i] ;
        }
        
        return ans ;
    }
    
};
