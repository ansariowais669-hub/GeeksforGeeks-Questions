class Solution {
  public:
    int findMin(int n) {
        // code here
        int numberOfCoins = 0 ;
        
        numberOfCoins += n / 10 ;
        n = n % 10 ;
        
        numberOfCoins += n / 5 ;
        n = n % 5 ;
        
        numberOfCoins += n / 2 ;
        n = n % 2 ;
        
        numberOfCoins += n ;
        
        return numberOfCoins ;
    }
};
