class Solution {
public:
    int maximumCount(vector<int>& nums) {
        // Method - 1 (Time complexity : Linear : O(n))
        // int pos_cnt = 0;
        // int neg_cnt = 0;
        // int n = nums.size();
        // for(int i = 0 ; i < n ; i++)
        // {
        //     if(nums[i]>0) pos_cnt++;
        //     else if(nums[i]<0) neg_cnt++;
        // }
        // return max(pos_cnt,neg_cnt);

        // Method - 2
        int n = nums.size();
        int firstPos = lower_bound(nums.begin() , nums.end() , 1)-nums.begin();
        int firstNeg = lower_bound(nums.begin() , nums.end() , 0)-nums.begin();
        return max(n-firstPos , firstNeg);

        // find positive and negative index
        // int posIdx = -1;
        // int negIdx = -1;
        // int n = nums.size();
        // int i = 0; 
        // int j = n-1;
        // // positive Index;
        // while(i<j)
        // {
        //     int mid = i + (j-i)/2;

        //     if(nums[mid]>0 && mid>0 && nums[mid-1]<=0)
        //     {
        //         posIdx = mid;
        //         break;
        //     }
        //     else if(nums[mid]<=0) i = mid + 1;
        //     else j = mid-1;
        // }
        // cout<<posIdx;
        // return 3;
    }
};