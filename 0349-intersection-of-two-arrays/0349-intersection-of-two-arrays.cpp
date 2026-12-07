class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size();
        unordered_map<int,int>mp;
        for(int i = 0 ; i < n ; i++)
        {
            mp[nums1[i]]++;
        }
        unordered_set<int>st;
        for(int i = 0 ; i < nums2.size() ; i++)
        {
            if(mp[nums2[i]]>0)
            {
                st.insert(nums2[i]);
            }
        }
        vector<int>ans;
        for(auto x : st)
        {
            ans.push_back(x);
        }
        return ans;
    }
};