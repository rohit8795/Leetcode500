class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        int n = nums.size();
        vector<int>even;
        vector<int>odd;
        for(int i = 0 ; i < n ; i++)
        {
            if(i%2==0) even.push_back(nums[i]);
            else if(i%2!=0) odd.push_back(nums[i]);
        }
        sort(even.begin() , even.end());
        sort(odd.begin() , odd.end());
        reverse(odd.begin() , odd.end());
        vector<int>ans(n);
        int evenidx = 0;
        for(int i = 0 ; i < n ; i = i+2)
        {
            ans[i] = even[evenidx];
            evenidx++;
        }
        int oddIdx = 0;
        for(int i = 1 ; i < n ; i = i+2)
        {
            ans[i] = odd[oddIdx];
            oddIdx++;
        }
        return ans;
    }
};