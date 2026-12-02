class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>ans(n,vector<int>(n,-1));
        int left = 0;
        int right = n-1;
        int top = 0;
        int down = n-1;
        int dir = 0;
        int m = 1;
        while(top<=down && left<=right)
        {
            if(dir == 0)
            {
                //left to right 
                //row constant and column vary
                for(int i = left ; i<=right ; i++)
                {
                    ans[top][i] = m;
                    m++;
                }
                top++;
            }

            if(dir == 1)
            {
                //top to down
                //column constant and row vary 
                for(int i = top ; i <= down ; i++)
                {
                    ans[i][right] = m;
                    m++;
                }
                right--;
            }

            if(dir == 2)
            {
                //right to left
                //row constant but column vary
                for(int i = right ; i >= left ; i--)
                {
                    ans[down][i]=m;
                    m++;
                }
                down--;
            }

            if(dir == 3)
            {
                //down to top 
                // column constant but row vary
                for(int i = down ; i>=top ;i--)
                {
                    ans[i][left] = m;
                    m++;
                }
                left++;
            }
            dir++;
            if(dir>3) dir = 0;
        }
        for(int i = 0 ; i < n ; i++)
        {
            for(int j = 0 ; j < n ; j++)
            {
                cout<<ans[i][j]<<" ";
            }
            cout<<" Rohit"<<endl;
        }
        if(n==1) return {{1}};
        return ans;
    }
};