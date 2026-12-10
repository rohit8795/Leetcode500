class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        for(int x : nums){
            mp[x]++;
        }
        int sum = 0;
        for(auto x : mp)
        {
            if(x.second%k==0)
            {
                int a = x.first*x.second;
                sum += a;
            }
        }
        return sum;
    }
};