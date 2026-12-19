class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int>ans;
        unordered_map<int,int>mp;
        for(auto &a : nums)
        {
            if(mp.find(a)!=mp.end())
            {
                ans.push_back(a);
            }
            mp[a] = a;
        }
        return ans;
    }
};