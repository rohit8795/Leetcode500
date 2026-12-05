class Solution {
public:
    // Function For Method-1
    // int solve(vector<int>& nums , int i , int n , vector<int>& dp)
    // {
    //     if(i>n)
    //     {
    //         return 0;
    //     }
    //     if(dp[i]!=-1)
    //     {
    //         return dp[i];
    //     }
    //     int steal = nums[i]+solve(nums,i+2,n,dp);
    //     int skip = solve(nums,i+1,n,dp);
    //     return dp[i] = max(steal , skip);
    // }


    // Function for Method number -3 using constant space
    int solve(int left , int right , vector<int>& nums)
    {
        int prev = 0;
        int prevPrev = 0;
        for(int i = left ; i <= right ; i++)
        {
            int skip = prev;
            int steal = nums[i]+prevPrev;
            int temp = max(skip,steal);
            prevPrev = prev;
            prev = temp;
        }
        return prev;
    }
    int rob(vector<int>& nums) {
        // <---------- Method - 1 ---------------->
        // Top Down Approch
        // int n = nums.size();
        // if(n==1) return nums[0];
        // if(n==2) return max(nums[0],nums[1]);
        // vector<int> dp1(n+1 , -1);
        // //vector<int> dp2(n+1 , -1);
        // int x = solve(nums , 0 , n-2 , dp1);
        // dp1.clear(); // this step is extra to save O(n) space 
        // dp1.resize(n+1,-1); // this line help us to resize or reinitialize the vector 
        // int y = solve(nums , 1 , n-1 , dp1);
        // return max(x,y);

        // Method -2 (Bottom Up Approch)
        // int n = nums.size();
        // if(n==1) return nums[0];
        // vector<int>dp(n+1,0);
        // // dp[i] : mony stolen till ith house;
        // dp[0]=0;
        // // Case-1 : (Take first House : hance skip last house)
        // for(int i = 1 ; i<=n-1 ; i++)
        // {
        //     int skip = dp[i-1];
        //     int steal = nums[i-1]+((i-2>=0)?dp[i-2]:0);
        //     dp[i] = max(skip,steal);
        // }
        // int result1 = dp[n-1];
        // dp.clear();
        // // Case - 2 : (Take 1st house : hance take last house)
        // dp[0] = 0;
        // dp[1] = 0;
        // for(int i = 2 ; i<=n ; i++)
        // {
        //     int skip = dp[i-1];
        //     int steal = nums[i-1]+((i-2>=0)?dp[i-2]:0);
        //     dp[i] = max(skip,steal);
        // }
        // int result2 = dp[n];
        // return max(result1,result2);

        // <--------------- Method - 3 ----------------->

        // Using constant Space

    //     int n = nums.size();
    //     if(n==1) return nums[0];
    //     int prevPrev = 0;
    //     int prev = 0;

    //     // Case -1 (Take first House : hance skip last house)
    //     for(int i = 0 ; i <= n-2 ; i++)
    //     {
    //         int skip = prev;
    //         int steal = nums[i]+prevPrev;
    //         int temp = max(skip,steal);
    //         prevPrev = prev;
    //         prev = temp;
    //     }

    //     int result1 = prev;

    //     // Case -2 (Skip first house : hance take last house)
    //     prevPrev = 0;
    //     prev = 0;
    //     for(int i = 1 ; i <= n-1 ; i++)
    //     {
    //         int skip = prev;
    //         int steal = nums[i] + prevPrev;
    //         int temp = max(skip,steal);
    //         prevPrev = prev;
    //         prev = temp;
    //     }

    //     int result2 = prev;

    //     return max(result1,result2);
    // }

    //<----------- Method - 3 ------------------->
    // using constent space with the help of function 

        int n = nums.size();
        if(n==1) return nums[0];
        int x = solve(0,n-2,nums);
        int y = solve(1,n-1,nums);
        return max(x,y);
    }
};