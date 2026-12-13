class Solution {
public:
    int Lower_Bound(vector<int>& nums , int target)
    {
        int n = nums.size();
        int low = 0;
        int high = n-1;
        int result = n;
        while(low<=high)
        {
            int mid = low + (high-low)/2;

            if(nums[mid]<target)
            {
                low = mid + 1;
            }
            else{
                result = mid;
                high = mid-1;
            }
        }
        return result;
    }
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
        // int n = nums.size();
        // int firstPos = lower_bound(nums.begin() , nums.end() , 1)-nums.begin();
        // int firstNeg = lower_bound(nums.begin() , nums.end() , 0)-nums.begin();
        // return max(n-firstPos , firstNeg);

        // Method  No - 3 : Using lambda capture 
        // auto lambdaP = [](int num)
        // {
        //     return num>0;
        // };
        // auto lambdaN = [](int num)
        // {
        //     return num<0;
        // };
        // int countPositive = count_if(nums.begin() , nums.end() , lambdaP);
        // int countNegitive = count_if(nums.begin() , nums.end() , lambdaN);
        // return max(countPositive , countNegitive);


        // Method Mo - 4 : Using Binary Search;
        int n = nums.size();
        int PosIdx = Lower_Bound(nums , 1);
        int NegIdx = Lower_Bound(nums , 0);
        return max(n-PosIdx , NegIdx);
    }
};