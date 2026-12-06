class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        // Method -1 
        int n = nums.size();
        vector<int>ans(2*n);
        for(int i = 0 ; i < n ; i++)
        {
            ans[i]=nums[i];
            ans[i+n] = nums[i];
        }

        // Method -2 

        // for(int i = 0 ; i < n ; i++)
        // {
        //     ans.push_back(nums[i]);
        // }
        // for(int i = 0 ; i < n ; i++)
        // {
        //     ans.push_back(nums[i]);
        // }
        return ans;
    }
};