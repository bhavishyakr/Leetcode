class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int st_r = 0 , st_c = 0 , end_r = matrix.size() - 1 , end_c = matrix[0].size() - 1;
        while(st_r < end_r){
            int mid_r = st_r + (end_r - st_r) / 2;
            if(matrix[mid_r][end_c] < target){
                st_r = mid_r + 1;
            }
            else if (matrix[mid_r][end_c] > target){
                end_r = mid_r;
            }
            else if(matrix[mid_r][end_c] == target) return true;
        } // now we have to check on this row
        while(st_c <= end_c){
            int mid = st_c + (end_c - st_c) / 2;
            if(matrix[st_r][mid] < target){
               st_c = mid + 1;
            }else if(matrix[st_r][mid] > target){
               end_c = mid - 1;
            }else if(matrix[st_r][mid] == target) return true;
        }
        return false;
    }
};