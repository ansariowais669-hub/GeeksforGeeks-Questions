class Solution {
  public:
    
int merge( vector <int>& arr , int st , int mid , int end ){ //O(n)
    vector <int> temp ;
    int InvCount = 0 ;
    int i = st , j = mid + 1 ;
    while ( i <= mid && j <= end ){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        } else{
            temp.push_back(arr[j]);
            j++;
            InvCount += (mid - i + 1) ;
        }
    }
    while(( i <= mid) ){
        temp.push_back(arr[i]);
        i++ ;
    }
    while( j <= end ){
        temp.push_back(arr[j]);
        j++;
    }

    for(int idx = 0; idx<temp.size() ; idx++){
        arr[idx+st] = temp[idx] ;
    }
    return InvCount ;
}

int mergeSort( vector <int>& arr , int st , int end ){
    if( st < end ){
        int mid = st + (end-st)/2 ;

        int leftInvCount = mergeSort(arr , st , mid ); 
        int rightInvCount = mergeSort(arr , mid + 1 , end );
        int Count = merge(arr , st , mid , end);

        return Count + leftInvCount + rightInvCount ;
    }
    return 0 ;
}

    
    int inversionCount(vector<int> &arr) {
        // code here
        return mergeSort(arr, 0 , arr.size()-1) ;
    }
};
