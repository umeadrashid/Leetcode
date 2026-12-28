class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
         int i = 0;
         int j = n-1;
         
         if (target < matrix[0][0] || target > matrix[m - 1][n - 1]){
            return false;
         }
      
         while ( i < m && j >= 0){
            if(target == matrix[i][j]){
                return true;
            }
            if(matrix[i][j]<target){
                i++;
            }else{
                j--;
            }
        }
        return false;

        
    }
};