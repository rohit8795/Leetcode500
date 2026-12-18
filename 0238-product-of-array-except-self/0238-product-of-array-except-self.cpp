class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // method no - 1 :
        // int n = nums.size();
        // vector<int>pref_product(n,1);
        // vector<int>suff_product(n,1);
        // vector<int>ans(n,0);
        // // calculating prefix product 
        // for(int i = 1 ; i < n ; i++)
        // {
        //     pref_product[i] = pref_product[i-1]*nums[i-1];
        // }
        // // calculating Suffinx product
        // for(int i = n-2 ; i >= 0 ; i--)
        // {
        //     suff_product[i] = suff_product[i+1]*nums[i+1];
        // }
        // // calculating ans 
        // for(int i = 0 ; i < n ; i++)
        // {
        //     ans[i] = pref_product[i]*suff_product[i];
        // }
        // return ans;

        // method no 2 :
        int n = nums.size();
        vector<int>ans(n,1);
        // calculating prefix product
        for(int i = 1 ; i < n ; i++)
        {
            ans[i] = ans[i-1]*nums[i-1];
        }
        // calculating Suffinx product:
        int p = nums[n-1];
        for(int i = n-2 ; i >= 0 ; i--)
        {
            ans[i] = ans[i]*p;
            p = p*nums[i];
        }
        return ans;
    }
};