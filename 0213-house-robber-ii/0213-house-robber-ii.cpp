class Solution {
public:
    int solve(vector<int>& nums , int i , int n , vector<int>& dp)
    {
        if(i>n)
        {
            return 0;
        }
        if(dp[i]!=-1)
        {
            return dp[i];
        }
        int steal = nums[i]+solve(nums,i+2,n,dp);
        int skip = solve(nums,i+1,n,dp);
        return dp[i] = max(steal , skip);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        vector<int> dp1(n+1 , -1);
        //vector<int> dp2(n+1 , -1);
        int x = solve(nums , 0 , n-2 , dp1);
        dp1.clear(); // this step is extra to save O(n) space 
        dp1.resize(n+1,-1); // this line help us to resize or reinitialize the vector 
        int y = solve(nums , 1 , n-1 , dp1);
        return max(x,y);
    }
};