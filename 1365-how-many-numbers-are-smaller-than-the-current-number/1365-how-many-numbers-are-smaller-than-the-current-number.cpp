class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        // Method -1 : Solution : Brute Force Approch
        // int n = nums.size();
        // int cnt = 0;
        // vector<int>ans(n,0);
        // for(int i = 0 ; i < n; i++)
        // {
        //     cnt = 0;
        //     for(int j = 0 ; j < n ; j++)
        //     {
        //         if(nums[j]<nums[i]) cnt++;
        //     }
        //     ans[i]=cnt;
        // }
        // return ans;

        // Method - 2 : 
        int n = nums.size();
        vector<int>ans(n,0);
        vector<int>temp(nums); // this vector is helped me to create ans because we sort the our original vector  
        sort(nums.begin(), nums.end());
        reverse(nums.begin() , nums.end());
        unordered_map<int,int>mp;
        int i = 0;
        int j = n-1;
        while(i<=j)
        {
            while(i<=n-2 && nums[i]==nums[i+1]) i++;
            mp[nums[i]] = j-i;
            i++;
        }
        for(int i = n-1 ; i >= 0 ;i--)
        {
            ans[i] = mp[temp[i]];
        }
        return ans;

    }
};