class Solution {
  public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        int n = val.size() ;
        vector<pair<double, int>> items(n) ; // {value/weight ratio, index}

        for (int i = 0; i < n; i++) items[i] = {(double)val[i] / wt[i], i};
        sort(items.begin(), items.end(), greater<pair<double, int>>());

        double totalValue = 0.0 ;
        for (int i=0 ; i<n ; i++) {
            int idx = items[i].second ;
            if (wt[idx] <= capacity){
                totalValue += val[idx] ;
                capacity -= wt[idx] ;
            }else{
                totalValue += (items[i].first * capacity) ;
                break ;
            }
        }

        return totalValue;
    }
};
