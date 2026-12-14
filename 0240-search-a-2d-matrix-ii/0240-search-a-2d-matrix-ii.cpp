class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // Method No - 1 : Brute Force : Time Complexity O(n^2)
        // int n = matrix.size();
        // int m = matrix[0].size();
        // for(int i = 0 ; i < n ; i++)
        // {
        //     for(int j = 0 ; j < m ; j++)
        //     {
        //         if(matrix[i][j] == target) return true;
        //     }
        // }
        // return false;

        // Method No - 2 : Optimal Solution : Time Complexity : O(log(n))
        int n = matrix.size();
        int m = matrix[0].size();
        int low = 0; 
        int high = m-1;
        while(low < n && high>=0)
        {
            if(matrix[low][high] < target)
            {
                low++;
            }
            else if(matrix[low][high] > target)
            {
                high--;
            }
            else{
                return true;
            }
        }
        return false;
    }
};