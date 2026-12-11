class Solution {
public:
    bool elementEqual(vector<long long>& ans) // function for method 1
    {
        long long n = ans.size();
        if(n<=1) return true;
        for(long long i = 1 ; i < n ; i++)
        {
            if(ans[i]!=ans[i-1]) return false;
        }
        return true;
    }
    int minMoves(vector<int>& nums) {
        // Bruteforce Method : TIME COMPLEXITY : O(N^2):
        // int cnt = 0;
        // vector<long long>ans;
        // for(int i = 0 ; i < nums.size() ; i++)
        // {
        //     ans.push_back((long long)nums[i]);
        // }
        // while(!elementEqual(ans))
        // {
        //     int mx = *max_element(ans.begin(),ans.end());
        //     for(int i = 0 ; i < ans.size() ; i++)
        //     {
        //         if(ans[i]!=mx)
        //         {
        //             ans[i]++;
        //         }
        //     }
        //     cnt++;
        // }
        // return cnt;

        // Method - 2 : TIME COMPLEXITY (N)
        // int sum = 0;
        // int mn = *min_element(nums.begin(),nums.end());
        // for(int i = 0 ; i < nums.size() ; i++)
        // {
        //     sum += nums[i]-mn;
        // }
        // return sum;

        //Method - 3
        long long n = nums.size();
        long long min_el = LLONG_MAX;
        long long sum = 0;
        for(int i = 0 ; i < n ; i++)
        {
            sum += (long long)(nums[i]);
            min_el = min(min_el,(long long)nums[i]);
        }
        return (int)(sum-(n*min_el));
        // long long sum = accumulate(nums.begin(),nums.end(),0);
        // int mn = *min_element(nums.begin(),nums.end());
        // return ((sum)-(nums.size()*mn));
    }
};