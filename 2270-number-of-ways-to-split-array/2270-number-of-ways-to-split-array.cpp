class Solution {
public:
    typedef long long ll;
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();
        vector<long long>ans(n,0);
        ans[0] = nums[0];
        for(int i = 1 ; i < n ; i++)
        {
            ans[i] = nums[i]+ans[i-1];
        }
        int cnt = 0 ;
        for(int i = 0 ; i < n-1 ; i++)
        {
            if((ans[i]) >= (ans[n-1]-ans[i])) cnt++;
        }
        return cnt;
    }
};