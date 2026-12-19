class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        // Mehd No - 1 : Time complexity O(n) : Space Complexity : O(n)
        // vector<int>ans;
        // unordered_map<int,int>mp;
        // for(auto &a : nums)
        // {
        //     if(mp.find(a)!=mp.end())
        //     {
        //         ans.push_back(a);
        //     }
        //     mp[a] = a;
        // }
        // return ans;

        // Method No - 2 : Time Complexity : O(n) : Space Complexity : O(1);
        int n = nums.size();
        vector<int>ans;
        int i = 0;
        int idx = 0;
        while(i<n)
        {
            int num = abs(nums[i]);
            idx = num-1;
            if(nums[idx]<0) ans.push_back(num);
            else{
                 nums[idx] = -nums[idx];
            }
            i++;
        }
        return ans;
    }
};