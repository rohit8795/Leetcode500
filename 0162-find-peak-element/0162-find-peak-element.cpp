class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 0;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            int prev = (i-1) >= 0 ? nums[i-1] : INT_MIN;
            int next = (i+1) < n ? nums[i+1] : INT_MIN;
            if(nums[i]>prev && nums[i]>next) return i;
        }
        return -1;
    }
};