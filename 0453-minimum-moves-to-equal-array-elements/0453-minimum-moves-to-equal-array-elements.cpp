class Solution {
public:
    bool elementEqual(vector<long long>& ans)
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
        // Method 1 TIME COMPLEXITY O(n*log(n)):
        int n = nums.size();
        vector<long long>ans;
        for(int i = 0 ; i < n ; i++)
        {
            ans.push_back((long long)nums[i]);
        }
        //sort(ans.begin(),ans.end());
        int mn = *min_element(ans.begin(),ans.end());
        int cnt = 0;
        long long sum = 0;
        for(int i = 0 ; i < n ; i++)
        {
            sum = sum + mn-ans[i];
        }
        return abs(sum);
        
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
    }
};