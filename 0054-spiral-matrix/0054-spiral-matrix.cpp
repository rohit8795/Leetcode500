class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        int top = 0;
        int down = n-1;
        int left = 0;
        int right = m-1;
        vector<int>ans;
        int dir = 0;
        /*
            dir = 0 : left to right 
            dir = 1 : top to down;
            dir = 2 : right ot left
            dir = 3 : down to top
        */
        while(top<=down && left<=right)
        {
            if(dir == 0)
            {
                //left to right 
                //row is constant colum do vary
                for(int i = left ; i<=right ;i++)
                {
                    ans.push_back(matrix[top][i]);
                }
                top++;
            }
            if(dir==1)
            {
                //top to down
                // row do vary column are constant 
                for(int i = top ; i<=down ;i++)
                {
                    ans.push_back(matrix[i][right]);
                }
                right--;
            }

            if(dir==2)
            {
                //right to left
                //row constant and column do vary 
                for(int i = right ; i>=left ;i--)
                {
                    ans.push_back(matrix[down][i]);
                }
                down--;
            }
            if(dir == 3)
            {
                //down to top
                //column constant row are varing 
                for(int i = down; i>=top ;i--)
                {
                    ans.push_back(matrix[i][left]);
                }
                left++;
            }

            dir++;
            if(dir>3) dir = 0;
        }
        return ans ;
    }
};