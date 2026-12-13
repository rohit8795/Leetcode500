class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        // Method No - 1 : Brute Force Approch : Time Complexity O(n^2)
        // int n = mat.size();
        // int m = mat[0].size();
        // int sum = 0;
        // for(int i = 0 ; i < n ; i++)
        // {
        //     for(int j = 0 ; j < m ; j++)
        //     {
        //         if((i-j) == 0)
        //         {
        //             sum = sum + mat[i][j];
        //         }
        //         else if((i+j) == n-1 && i!=j)
        //         {
        //             sum = sum + mat[i][j];
        //         }
        //     }
        // }
        // return sum;

        // Method No - 2 : optimal Solution : Linear Time Complexity:
        int sum = 0 ; 
        int n = mat.size();
        for(int i = 0 ; i < n ; i++)
        {
            sum = sum + mat[i][i];
            if(i != (n-1-i))
            {
                sum = sum + mat[i][n-1-i];
            }
        }
        return sum;
    }
};