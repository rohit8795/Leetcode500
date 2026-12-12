class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        // Method -1 ;
        // int n = nums.size();
        // vector<int>ans;
        // for(vector<int> v : queries)
        // {
        //     int val = v[0];
        //     int idx = v[1];
        //     nums[idx] = nums[idx]+val;
        //     int sum = 0;
        //     for(int i = 0 ; i < n ; i++)
        //     {
        //         if(nums[i]%2==0)
        //         {
        //             sum = sum + nums[i];
        //         }
        //     }
        //     ans.push_back(sum);
        // }
        // return ans;

        // Method - 2;

        int n = nums.size();
        vector<int>ans;
        for(int i = 0 ; i < queries.size() ; i++)
        {
            int val = queries[i][0];
            int idx = queries[i][1];
            nums[idx] = nums[idx]+val;
            int sum = 0;
            for(int i = 0 ; i < n ; i++)
            {
                if(nums[i]%2==0) sum = sum+nums[i];
            }
            ans.push_back(sum);
        }
        return ans;
    }
};