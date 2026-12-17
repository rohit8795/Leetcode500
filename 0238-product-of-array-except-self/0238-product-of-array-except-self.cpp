class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int>pref_product(n,1);
        vector<int>suff_product(n,1);
        vector<int>ans(n,0);
        for(int i = 1 ; i < n ; i++)
        {
            pref_product[i] = pref_product[i-1]*nums[i-1];
        }
        for(int i = n-2 ; i >= 0 ; i--)
        {
            suff_product[i] = suff_product[i+1]*nums[i+1];
        }
        for(int i = 0 ; i < n ; i++)
        {
            ans[i] = pref_product[i]*suff_product[i];
        }
        return ans;
    }
};