class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        //Method No - 1 : time Complexity : O(nlog(n))
        sort(nums.begin(),nums.end());
        for(int i = 1 ; i < nums.size();i++)
        {
            if(nums[i]==nums[i-1])
            {
                return nums[i];
            }
        }
        return -1;

        // Method No - 2 : Time Complexity :- O(n) : Space Complexity :- O(n)
        // unordered_map<int,int>mp;
        // for(auto &x : nums)
        // {
        //     if(mp.find(x) != mp.end())
        //     {
        //         return x;
        //     }
        //     else{
        //         mp[x] = x;
        //     }
        // }
        // return -1;
    }
};