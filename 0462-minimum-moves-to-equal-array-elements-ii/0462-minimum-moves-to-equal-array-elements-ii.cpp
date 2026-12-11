class Solution {
public:
    int minMoves2(vector<int>& nums) {
        // Method No - 1

        // sort(nums.begin() , nums.end());
        // int n = nums.size();
        // int mid = nums[n/2];
        // int moves = 0;
        // for(int i = 0 ; i < n; i++)
        // {
        //     moves += abs(nums[i]-mid);
        // }
        // return moves;
        
        // Method 2 
        // sort(nums.begin() , nums.end());
        // int n = nums.size();
        // int mid = nums[n/2];
        // int moves = 0;
        // for(int i = 0 ; i < n/2; i++)
        // {
        //     moves += abs(nums[i]-mid);
        //     moves += abs(nums[n-1-i]-mid);
        // }
        // return moves; 

        // Method - 3

        int n = nums.size();
        nth_element(nums.begin(), nums.begin()+n/2 , nums.end());
        int mid = nums[n/2];
        int moves = 0 ;
        for(int i = 0 ; i < n/2 ; i++)
        {
            moves += abs(nums[i]-mid);
            moves += abs(nums[n-1-i]-mid);
        }
        return moves;
    }
};