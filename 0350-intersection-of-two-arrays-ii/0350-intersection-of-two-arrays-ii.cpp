class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        // Method - 1 (Using Hash Map)

        // vector<int>ans;
        // if(nums1.size()>nums2.size()) swap(nums1,nums2); // jo vector chhota ho use nums1 bna do
        // int n1 = nums1.size();
        // int n2 = nums2.size();
        // unordered_map<int,int>mp;
        // // Storing the frequency of smallest array
        // for(int i = 0 ; i < n1 ; i++)
        // {
        //     mp[nums1[i]]++;
        // }
        // // making intersection of both vector 
        // for(int i = 0 ; i < n2 ; i++)
        // {
        //     if(mp[nums2[i]]>0)
        //     {
        //         ans.push_back(nums2[i]);
        //         mp[nums2[i]]--;
        //     }
        // }
        // return ans;

        // Method - 2 (By Sorting)
        sort(nums1.begin() , nums1.end());
        sort(nums2.begin() , nums2.end());
        int i = 0 ;
        int j = 0;
        int n1 = nums1.size();
        int n2 = nums2.size();
        vector<int>ans;
        while(i < n1 && j < n2)
        {
            if(nums1[i]==nums2[j])
            {
                ans.push_back(nums1[i]);
                i++;
                j++;
            }
            else if(nums1[i]<nums2[j]) i++;
            else if(nums1[i]>nums2[j]) j++;
        }
        return ans;
    }
};