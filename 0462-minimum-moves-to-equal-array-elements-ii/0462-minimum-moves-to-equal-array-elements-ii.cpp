class Solution {
public:
    int minMoves2(vector<int>& nums) {
        // Method No - 1

        sort(nums.begin() , nums.end());
        int n = nums.size();
        int mid = nums[n/2];
        int moves = 0;
        for(int i = 0 ; i < n; i++)
        {
            moves += abs(nums[i]-mid);
        }
        return moves;
    }
};