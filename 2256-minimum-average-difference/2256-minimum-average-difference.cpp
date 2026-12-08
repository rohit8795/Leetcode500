class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long mn = LLONG_MAX;
        vector<long long>ans(n,0);
        ans[0] = nums[0];
        long long idx = 0;
        for(int i = 1 ; i < n ; i++)
        {
            ans[i] = nums[i]+ans[i-1];
        }
        for(int i = 0 ; i < n ; i++)
        {
            long long left_avg = 0;
            long long right_avg = 0;

            // calculating left avg
            left_avg = ans[i] / (i+1);
            // calculating right avg
            if(i != (n-1))
            {
                right_avg = ( ans[n-1] - ans[i] ) / (n-i-1);
            }
            
            // calculating Result
            long long result = abs(left_avg-right_avg);
            if(result<mn)
            {
                mn = result;
                idx = i;
            }
        }
        return idx;
    }
};