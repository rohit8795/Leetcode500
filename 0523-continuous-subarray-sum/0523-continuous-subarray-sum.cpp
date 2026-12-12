class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int>mp;
        int sum = 0;
        int rem = 0;
        // for(int i = 1 ; i < n ;  i++)
        // {
        //     nums[i] = nums[i]+nums[i-1];
        // }
        mp[0]= -1;
        for(int i = 0 ; i < n ; i++)
        {
            sum += nums[i];
            rem = sum%k;
            if(mp.find(rem)!=mp.end())
            {
                if(i-mp[rem]>=2) return true;
            }
            else mp[rem] = i;
        }
        return false;
    }
};