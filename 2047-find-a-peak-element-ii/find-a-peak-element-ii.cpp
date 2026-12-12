class Solution {
public:
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int rows = mat.size() - 1 ,  cols = mat[0].size() - 1;
        int low = 0, high = mat[0].size() - 1;
        while(low <= high){
            int mid = low + (high - low) / 2;
            int peak_row = maxElem(mat , rows , cols , mid);
            // mat[peak_row] 
            int left = (mid - 1) >= 0 ? mat[peak_row][mid - 1] : -1;
            int right = (mid + 1) <= cols ? mat[peak_row][mid + 1] : -1;
            if(mat[peak_row][mid] > left && mat[peak_row][mid] > right) return {peak_row , mid};
            else if(mat[peak_row][mid] < left) high = mid - 1;
            else low = mid + 1;
        }
        return {-1 , -1};
    }
    int maxElem(vector<vector<int>>& mat , int rows , int cols , int col){
            int maxi = -1 , index = -1;
        for(int i = 0 ; i <= rows ; i++){
            if(mat[i][col] > maxi){
                maxi = mat[i][col];
                index = i;
            }
        }
        return index;
    }
};