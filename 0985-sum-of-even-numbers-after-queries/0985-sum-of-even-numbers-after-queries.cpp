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

        // int n = nums.size();
        // vector<int>ans;
        // for(int i = 0 ; i < queries.size() ; i++)
        // {
        //     int val = queries[i][0];
        //     int idx = queries[i][1];
        //     nums[idx] = nums[idx]+val;
        //     int sum = 0;
        //     for(int i = 0 ; i < n ; i++)
        //     {
        //         if(nums[i]%2==0) sum = sum+nums[i];
        //     }
        //     ans.push_back(sum);
        // }
        // return ans;


        // Method No - 3

        int n = nums.size();
        int evenSum = 0;
        vector<int>ans;
        // Calculate the Sum of all even number from nums
        for(int &x : nums) if(x%2==0) evenSum += x;
        for(vector<int> &v : queries)
        {
            int val = v[0];
            int idx = v[1];
            if(nums[idx]%2==0) evenSum -= nums[idx];
            nums[idx] += val;
            if(nums[idx]%2==0) evenSum += nums[idx];
            ans.push_back(evenSum);
        }
        return ans;
    }
};