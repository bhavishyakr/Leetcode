class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int missg_count = 0, m = 1;
        for(int i = 0 ; i < arr.size(); ){
            if(arr[i] == m){
                i++;
                m++;
            }else{
                missg_count++;
                if(missg_count == k) return m;
                m++;
            }
        }
            return m - 1 + k - missg_count;
    }
};