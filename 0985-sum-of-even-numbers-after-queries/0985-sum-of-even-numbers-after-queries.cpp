class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        vector<int>ans;
        for(vector<int> v : queries)
        {
            int val = v[0];
            int idx = v[1];
            nums[idx] = nums[idx]+val;
            int sum = 0;
            for(int i = 0 ; i < n ; i++)
            {
                if(nums[i]%2==0)
                {
                    sum = sum + nums[i];
                }
            }
            ans.push_back(sum);
        }
        return ans;
    }
};