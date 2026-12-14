class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        // Method No - 1 : Using Frequency
    //     vector<int>ans1,ans2;
    //     unordered_map<int,int>mp1;
    //     unordered_map<int,int>mp2;
    //     for(auto x : nums1)
    //     {
    //         mp1[x]++;
    //     }
    //     for(auto x : nums2)
    //     {
    //         mp2[x]++;
    //     }

    //     for(auto x : mp1)
    //     {
    //         if(mp2.find(x.first) == mp2.end())
    //         {
    //             ans1.push_back(x.first);
    //         }
    //     }
    //     for(auto x : mp2)
    //     {
    //         if(mp1.find(x.first) == mp1.end())
    //         {
    //             ans2.push_back(x.first);
    //         }
    //     }
    //     return {ans1,ans2};
    // }

    // Method No - 2 : Using set_difference stl;
        vector<int>ans1,ans2;
        set<int>st1(nums1.begin() , nums1.end());
        set<int>st2(nums2.begin() , nums2.end());
        set_difference(st1.begin() , st1.end() , st2.begin() , st2.end() , back_inserter(ans1));
        set_difference(st2.begin() , st2.end() , st1.begin() , st1.end() , back_inserter(ans2));
        return {ans1,ans2};
    }
};