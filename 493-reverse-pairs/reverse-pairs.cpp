class Solution {
public:
int count = 0 ;
    int reversePairs(vector<int>& arr) {
        mergeSort(arr , 0 , arr.size() - 1);
        return count;
    }
    void merge(vector<int>& arr, int left, int mid, int right){
                         
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
} // merge function

void mergeSort(vector<int>& arr, int left, int right){
    
    if (left >= right)
        return;

    int mid = left + (right - left) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    countPairs(arr, left , mid, right);
    merge(arr, left, mid, right);
} // merge sort

 void countPairs(vector<int>&arr , int low , int mid , int high){
    int right = mid + 1;
    for(int i = low ; i <= mid; i++){
        while(right <= high && arr[i] > 1LL * 2  * arr[right]){
            right++;
        }
        count += right - mid - 1; 
    }
 }
};