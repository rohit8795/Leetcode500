class Solution {
public:
    int minMoves(vector<int>& nums) {
        int n = nums.size();
        vector<long long>ans;
        for(int i = 0 ; i < n ; i++)
        {
            ans.push_back((long long)nums[i]);
        }
        sort(ans.begin(),ans.end());
        int cnt = 0;
        long long sum = 0;
        for(int i = 0 ; i < n ; i++)
        {
            sum = sum + ans[0]-ans[i];
        }
        return abs(sum);
    }
};