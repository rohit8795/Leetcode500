class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // Method - 1 : Brute Force : Time Complexity O(n^2) : It doesent Accept Because of Complexity Restriction
        // int n = matrix.size();
        // int m = matrix[0].size();
        // for(int i = 0 ; i < n ; i++)
        // {
        //     for(int j = 0 ; j < m ; j++)
        //     {
        //         if(matrix[i][j]==target) return true;
        //     }
        // }
        // return false;
        // Method - 2 : Optimal Solution : Time Complexity O(log(m*n))
        int n = matrix.size();
        int m = matrix[0].size();
        int low = 0;
        int high = n*m-1;
        while(low<=high)
        {
            int mid = low + (high-low)/2;

            int row = mid/m;
            int col = mid%m;

            if(matrix[row][col]==target) return true;
            else if(matrix[row][col]<target) low = mid + 1;
            else high = mid-1;
        }
        return false;
    }
};