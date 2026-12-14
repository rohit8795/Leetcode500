class Solution {
public:
    int left_most(vector<int>& nums, int target)
    {
        int left_most_idx = -1;
        int n = nums.size();
        int low = 0;
        int high = n-1;
        while(low<=high)
        {
            int mid = low + (high-low)/2;

            if(nums[mid] == target)
            {
                left_most_idx = mid;
                high = mid-1;
            }
            else if(nums[mid]>target)
            {
                high = mid-1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return left_most_idx;
    }
    int right_most(vector<int>& nums, int target)
    {
        int right_most_idx = -1;
        int n = nums.size();
        int low = 0;
        int high = n-1;
        while(low<=high)
        {
            int mid = low + (high-low)/2;

            if(nums[mid] == target)
            {
                right_most_idx = mid;
                low = mid+1;
            }
            else if(nums[mid]>target)
            {
                high = mid-1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return right_most_idx;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int left_most_idx = left_most(nums,target);
        int right_most_idx = right_most(nums,target);
        if(left_most_idx != -1 && right_most_idx != -1)
        {
            return {left_most_idx,right_most_idx};
        }
        return {-1,-1};
    }
};