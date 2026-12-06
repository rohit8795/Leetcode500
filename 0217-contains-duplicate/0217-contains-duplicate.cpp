class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int>st;
        int n=nums.size();
        for(int i = 0 ; i < n ; i++)
        {
            st.insert(nums[i]);
        }
        int m = st.size();
        if(n!=m) return true;
        else return false;
    }
};