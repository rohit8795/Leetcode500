class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();
        int total_sum = (n*(n+1))/2;
        int sum = accumulate(nums.begin() , nums.end() ,0);
        unordered_map<int ,int>mp;
        int num = 0;
        for(int i = 0 ; i < n ; i++)
        {
            if(mp.find(nums[i])!=mp.end())
            {
                num = nums[i];
            }
            else{
                mp[nums[i]] = i;
            }
        }
        sum = sum - num;
        int result = total_sum-sum;
        return {num,result};
    }
};