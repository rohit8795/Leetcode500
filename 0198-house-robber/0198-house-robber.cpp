class Solution {
public:
    /*
    int solve(vector<int>& nums , int i , int n , vector<int>& dp)
    {
        if(i>=n)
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
    */

    int rob(vector<int>& nums) {
        // RECURSION + MOMOIZATION CODE 

        // int n = nums.size();
        // vector<int> dp(n+1 , -1);
        // return solve(nums , 0 , n , dp);

        // <----------- Method No -2 -------------->

        //BOTTOM-UP APPROCH

        // int n = nums.size();
        // vector<int> dp(n+1 , -1);
        // dp[0] = 0;
        // dp[1] = nums[0];
        // for(int i = 2 ; i <= n ; i++)
        // {
        //     int steal = nums[i-1]+dp[i-2];
        //     int skip = dp[i-1];
        //     dp[i] = max(steal , skip);
        // }
        // return dp[n];

        // <--------------- Method No -3 -------------------->
        // Using constant space
        // int n = nums.size();
        /* 
        //if(n==1) return nums[0];
        //if(n==2) return max(nums[0],nums[1]);

        // This both line are useble if we rrtuen ans with temp variable

        */
        // int prev = nums[0];
        // int prevPrev = 0;
        // int temp;
        // for(int i = 2 ; i <=n ;i++)
        // {
        //     int skip = prev;
        //     int steal = nums[i-1]+prevPrev;
        //     temp = max(skip,steal);
        //     prevPrev = prev;
        //     prev = temp;
        // }
        // return prev;


        // Method No -3 (Using constant space (second method))
        int n = nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        int prev = 0;
        int prevPrev = 0;
        for(int i = 0 ; i < n ; i++)
        {
            int skip = prev;
            int steal = nums[i]+prevPrev;
            int temp = max(skip , steal);
            prevPrev = prev;
            prev = temp;
        }
        return prev;
    }
};