class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        // Method No 1 : Time Complexity O(n) : Space Complexity : O(n)
        int n = nums.size();
        unordered_set<int>st;
        for(int i = 0 ; i < n ; i++)
        {
            st.insert(nums[i]);
        }
        vector<int>ans;
        for(int i = 1 ; i <= n ; i++)
        {
            if(st.find(i)==st.end()) ans.push_back(i);
        }
        return ans;
        // Method No - 2 : Optimal Approch : Time complexity O(n) : Space Complexity : O(1);
        // int n = nums.size();
        // vector<int>ans;
        // for(int i = 0 ; i < n ; i++)
        // {
        //     int num = abs(nums[i]);
        //     int idx = num - 1;
        //     if(nums[idx]<0) {
        //        continue;
        //     }
        //     else{
        //         nums[idx] = -nums[idx];
        //     }
        // }
        // for(int i = 0 ; i < n ; i++)
        // {
        //     if(nums[i]>0) ans.push_back(i+1);
        // }
        // return ans;
    }
};