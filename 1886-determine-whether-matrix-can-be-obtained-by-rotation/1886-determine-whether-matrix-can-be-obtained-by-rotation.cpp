class Solution {
public:
    void rotation(vector<vector<int>>& mat)
    {
        int n = mat.size();
        for(int i = 0 ; i < n ; i++)
        {
            for(int j = i+1 ; j < n ; j++)
            {
                swap(mat[i][j],mat[j][i]);
            }
        }
        for(int i = 0 ; i < n ; i++)
        {
            reverse(mat[i].begin() , mat[i].end());
        }
    }
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {
        rotation(mat);
        int n = mat.size();
        for(int i = 0 ; i < 4 ; i++)
        {
            bool flag = true;
            for(int i = 0 ; i < n ; i++)
            {
                for(int j = 0 ; j < n ; j++)
                {
                    if(mat[i][j]!=target[i][j])
                    {
                        flag = false;
                        break;
                    }
                }
                if(flag == false) break;
            }
            if(flag == true) return true;
            rotation(mat);
        }
        return false;
    }
};