class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        int sum1 = 0;
        int sum2 = 0;
        int idx = INT_MIN;
        for(int i = 1 ; i < n ; i++)
        {
            nums[i] = nums[i]+nums[i-1];
        }
        for(int i = 0 ; i < n ; i++)
        {
            if(i==0) sum1 = 0;
            else sum1 = nums[i-1];
            if(i==n-1) sum2 = 0;
            else sum2 = (nums[n-1]-nums[i]);
            if(sum1 == sum2)
            {
                idx = i;
                break;
            }
        }
        if(idx==INT_MIN) return -1;
        return idx;
    }
};