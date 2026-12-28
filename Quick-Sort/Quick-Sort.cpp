class Solution {
  public:
    void quickSort(vector<int>& arr, int low, int high) {
        // code here
        if(low < high){
            int pivot = partition(arr, low, high) ;
            
            quickSort(arr, low, pivot-1) ;
            quickSort(arr, pivot+1, high) ;
        }
    }

    int partition(vector<int>& arr, int low, int high) {
        // code here
        int idx = low-1 ; int pivot = arr[high] ;
        
        for(int j=low ; j<high ; j++){
            if(arr[j] <= pivot){
                idx++ ;
                swap(arr[j], arr[idx]) ;
            }
        }
            
        idx++ ;
        swap(arr[high], arr[idx]) ;
        return idx ;
    }
};
