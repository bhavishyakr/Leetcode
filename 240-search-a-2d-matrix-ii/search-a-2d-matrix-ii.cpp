class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = 0 , col = matrix[0].size() - 1;
        while(row < matrix.size() && col >= 0){
            int idx = matrix[row][col];
            if(idx == target) return true;
            else if(idx < target) row++;
            else if(idx > target) col--;
        }
        
        return false;
    }
};