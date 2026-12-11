class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        map<int , vector<int>>mp;
        // storing the elment in map
        for(int i = 0 ; i < n ;i++)
        {
            for(int j = 0 ; j < m ; j++)
            {
                mp[i+j].push_back(mat[i][j]);
            }
        }
        //sort the map vector
        for(auto &it : mp)
        {
            if(it.first%2==0)
            {
                reverse(it.second.begin(),it.second.end());
            }
        }
        vector<int>ans;
        for(auto &it : mp)
        {
            vector<int>temp(it.second);
            for(int i = 0 ; i < temp.size() ; i++)
            {
                ans.push_back(temp[i]);
            }
        }
        return ans;
    }
};