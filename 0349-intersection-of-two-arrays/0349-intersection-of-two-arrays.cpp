class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        //Method - 1 (Using Hash Map)

        // int n = nums1.size();
        // unordered_map<int,int>mp;
        // for(int i = 0 ; i < n ; i++)
        // {
        //     mp[nums1[i]]++;
        // }
        // unordered_set<int>st;
        // for(int i = 0 ; i < nums2.size() ; i++)
        // {
        //     if(mp[nums2[i]]>0)
        //     {
        //         st.insert(nums2[i]);
        //     }
        // }
        // vector<int>ans;
        // for(auto x : st)
        // {
        //     ans.push_back(x);
        // }
        // return ans;

        // Method - 2 (By Sorting)

        int n1 = nums1.size();
        int n2 = nums2.size();
        sort(nums1.begin() , nums1.end());
        sort(nums2.begin() , nums2.end());
        int i = 0;
        int j = 0;
        vector<int>ans;
        while(i<n1 && j<n2)
        {
            if(nums1[i] == nums2[j])
            {
                if(ans.size()==0 || ans.back()!=nums1[i]) ans.push_back(nums1[i]);
                i++;
                j++;
            }
            else if(nums1[i]<nums2[j]) i++;
            else if(nums1[i]>nums2[j]) j++;
        } 
        return ans;
    }
};