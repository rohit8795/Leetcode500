class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        // Method No - 1 : Time Complexity O(n^3) :
        // This Solution is not fisible . It will Give TLE
        // int n = nums.size();
        // int ans = 0;
        // for(int i = 0 ; i < n ; i++)
        // {
        //     for(int  j = i ; j < n ; j++)
        //     {
        //         int sum = 0;
        //         for(int l = i ; l <= j ;l++)
        //         {
        //             sum+=nums[l];
        //         }
        //         if(sum==k) ans++;
        //     }
        // }
        // return ans;

        // Methos No - 2 :
        // Optimal solution 

        int n = nums.size();
        unordered_map<int,int>mp;
        mp[0] = 1;
        int sum = 0;
        int ans = 0;
        for(int i = 0 ; i < n ; i++)
        {
            sum = sum+nums[i];
            if(mp.find(sum-k) != mp.end())
            {
                ans = ans + mp[sum-k];
            }
            mp[sum]++;
        }
        return ans;
    }
};