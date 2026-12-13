class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        // Method - 1 (using Hash Map) : Time Complxity : O(n) : Space Complexity O(n)
        // unordered_map<int ,int>mp;
        // for(int &x : nums)
        // {
        //     mp[x]++;
        // }
        // for(auto &it : mp)
        // {
        //     if(it.second == 1) return it.first;
        // }
        // return -1;
        
        // Method - 2 (Using XOR Operation) : Time Complexity O(n) : Space Complexity O(1);
        int x = 0;
        for(int i = 0 ; i < nums.size() ; i++)
        {
            x = x^nums[i];
        }
        return x;
    }
};