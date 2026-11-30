void rotate(int arr[], int n) {
    // code here
    int pointer = n-1 ;
    for(int i=0 ; i<n ; i++){
        int temp = arr[i] ;
        arr[i] = arr[pointer] ;
        arr[pointer] = temp ;
    }
}
