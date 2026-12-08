class Solution {
public:
    vector<vector<int>>ans;
    void twoSum(vector<int>& nums , int left , int right , int target)
    {
        while(left<right)
        {
            if(nums[left]+nums[right]==target)
            {
                while(left < right && nums[left] == nums[left+1]) left++;
                while(right > left && nums[right] == nums[right-1]) right--;
                ans.push_back({nums[left] , nums[right], -target});
                left++;
                right--;
            }
            else if(nums[left]+nums[right]<target) left++;
            else if(nums[left]+nums[right]>target) right--;
        }

    }
    vector<vector<int>> threeSum(vector<int>& nums) {
        ans.clear();
        int n = nums.size();
        if(n<3) return {};
        sort(nums.begin(),nums.end());
        for(int i = 0 ; i < nums.size()-2 ; i++)
        {
            if(i>0 && nums[i]==nums[i-1]) continue;
            twoSum(nums , i+1 , n-1 , -nums[i]);
        }
        return ans;

    }
};