class Solution {
public:
    int numOfSubarrays(vector<int>& nums) {
        int n = nums.size();
        for(int i = 1 ; i < n ; i++)
        {
            nums [i] = nums[i]+nums[i-1];
        }
        long long evenCount = 1;
        long long oddCount = 0;
        long long ans = 0;
        for(int i = 0 ; i < n ; i++)
        {
            if(nums[i]%2==0)
            {
                evenCount++;
                ans+=oddCount;
            }

            else if(nums[i]%2!=0) 
            {
                ans+=evenCount;
                oddCount++;
            }    
        }
        return ans%1000000007;
    }
};