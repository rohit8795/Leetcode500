class Solution {
public:
    int maximumCount(vector<int>& nums) {
        // Method - 1 (Time complexity : Linear : O(n))
        int pos_cnt = 0;
        int neg_cnt = 0;
        int n = nums.size();
        for(int i = 0 ; i < n ; i++)
        {
            if(nums[i]>0) pos_cnt++;
            else if(nums[i]<0) neg_cnt++;
        }
        return max(pos_cnt,neg_cnt);
    }
};