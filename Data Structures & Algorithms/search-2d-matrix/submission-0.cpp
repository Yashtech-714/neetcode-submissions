class Solution {
public:
    bool solve(vector<vector<int>>& matrix, int target, int row) {
        int n = matrix[0].size();
        int low = 0, high = n-1;

        while(low <= high)
        {
            int mid = low + (high - low) / 2;

            if(matrix[row][mid] == target) return true;
            else if(matrix[row][mid] > target) high = mid-1;
            else low = mid+1;
        }
        return false;
    }

    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        
        int startRow = 0, endRow = n-1;

        while(startRow <= endRow)
        {
            int mid = startRow + (endRow - startRow) / 2;

            if(matrix[mid][0] <= target && target <= matrix[mid][m-1])
                return solve(matrix, target, mid);
            else if(matrix[mid][0] > target)
                endRow = mid-1;
            else startRow = mid+1;
        }
        return false;
    }
};
