class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {

        // Method No - 1 :

        // int n = matrix.size();
        // int m = matrix[0].size();
        // vector<vector<int>>ans(n,vector<int>(m,0));
        // //for traversing on given matrix
        // int dir1 = 0;
        // int left1 = 0;
        // int right1 = m-1;
        // int top1 = 0;
        // int down1 = n-1;
        // //for traversing on ans matrix
        // int dir2 = 0;
        // int left2 = 0;
        // int right2 = m-1;
        // int top2 = 0;
        // int down2 = n-1;

        // // now travel on given matrix to fil the ans matrix
        
        // while(left1<=right1 && top1<=down1 && left2<=right2 && top2<=down2)
        // {
        //     if(dir1 == 0 && dir2 == 0)
        //     {
        //         // In Given Matrix : 
        //         // Left to Right : Row constant column vary 
        //         // In ans Matrix :
        //         // Top to Down : Row vary column constant
        //         for(int i = left1 , j = top2 ; i <= right1 && j <= down2 ; i++ , j++)
        //         {
        //             ans[j][right2] = matrix[top1][i];
        //         }
        //         top1++;
        //         right2--; 
        //     }
        //     if(dir1 == 1 && dir2 == 1)
        //     {
        //         // In Given Matrix : 
        //         // Top to Down : column constant Row vary 
        //         // In ans Matrix :
        //         // Right to Left : Row constant column vary
        //         for(int i = top1 , j = right2 ; i <= down1 && j >= left2 ; i++ , j--)
        //         {
        //             ans[down2][j] = matrix[i][right1];
        //         }
        //         right1++;
        //         down2--; 
        //     }
        //     if(dir1 == 2 && dir2 == 2)
        //     {
        //         // In Given Matrix : 
        //         // Right to left : Row constant column vary  
        //         // In ans Matrix :
        //         // Bottom to Top : column constant row vary 
        //         for(int i = right1 , j = down2 ; i >= left1 && j <= top2 ; i-- , j++)
        //         {
        //             ans[j][left2] = matrix[down1][i];
        //         }
        //         left2++;
        //         down1--; 
        //     }
        //     if(dir1 == 3 && dir2 == 3)
        //     {
        //         // In Given Matrix : 
        //         // Down to top : column constant and row vary  
        //         // In ans Matrix :
        //         // left to right : row is fixedd and column is vary  
        //         for(int i = down1 , j = left2 ; i >= top1 && j <= right2 ; i-- , j++)
        //         {
        //             ans[top2][j] = matrix[left1][i];
        //         }
        //         left1++;
        //         top2++; 
        //     }
        //     if(dir1 > 3 && dir2 > 3)
        //     {
        //         dir1 = 0;
        //         dir2 = 0;
        //     }
        // }
        // for(int i = 0 ; i < n ; i++)
        // {
        //     for(int j = 0 ; j < m ; j++)
        //     {
        //         matrix[i][j]=ans[i][j];
        //     }
        // }


        // Method No - 2 :
        // STEP - 1 : TAKE TRANSPOSE OF THE MATRIX 
        // STEP - 2 : REVERSE EACH ROW OF THE MATRIX
        int n = matrix.size();
        for(int i = 0 ; i < n ; i++)
        {
            for(int j = i+1 ; j < n ; j++)
            {
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        for(int i = 0 ; i < n ; i++)
        {
            reverse(matrix[i].begin(),matrix[i].end());
        }
    }
};