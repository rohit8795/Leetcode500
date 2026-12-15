class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {
        // Method - 1 (Brute Force Approch ) : Time Complexity = O(n^2)
        // int m = grid.size();
        // int n = grid[0].size();
        // int cnt = 0;
        // for(int i = 0 ; i < m ; i++)
        // {
        //     for(int j = 0 ; j < n ; j++)
        //     {
        //         if(grid[i][j]<0) cnt++;
        //     }
        // }
        // return cnt;

        // Method No - 2 : Time Complexity O()
        int n = grid.size();
        int m = grid[0].size();
        int row = 0;
        int col = m-1;
        int cnt = 0;
        while(row < n && col >= 0)
        {
            if(grid[row][col]<0)
            {
                cnt+=n-row;
                col--;
            }
            else if(grid[row][col]>=0)
            {
                row++;
            }
        }
        return cnt;
    }
};