class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // Methond No - 1  BruteForce Solution : Time Complexity : O(m^2)
        // But This Solution doesn't  work . it gives TLE 
        // int n = nums.size();
        // int sum = 0 ;
        // int maxSum = INT_MIN;
        // for(int i = 0 ; i < n ; i++)
        // {
        //     sum = 0;
        //     for(int j = i ; j < n ; j++)
        //     {
        //         sum = sum + nums[j];
        //         maxSum = max(maxSum , sum);
        //     }
        // }
        // return maxSum;

        // Method No - 2 : Using kadans Algorithm
        // Time Complexity : O(n)
        // Space Complexity : O(1)
        int n = nums.size();
        int sum = 0;
        int maxSum = INT_MIN;
        for(int i = 0 ; i< n ; i++)
        {
            sum += nums[i];
            maxSum = max(maxSum , sum);
            if(sum < 0) sum = 0;
        }
        return maxSum;
    }
};