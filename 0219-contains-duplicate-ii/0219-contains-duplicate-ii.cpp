class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        // Method - 1 (Using Hash Set)
        int n = nums.size();
        unordered_map<int,int>mp;
        for(int i = 0 ; i < n ; i++)
        {
            if(mp.find(nums[i])!=mp.end())
            {
                if(abs(mp[nums[i]]-i)<=k) return true;
                else{
                    mp[nums[i]] = i;
                }
            }
            else{
                mp[nums[i]] = i;
            }
        }
        return false;

        // Method - 2 (Using Sliding Window)
        // int n = nums.size();
        // int i = 0 ; int j = 0;
        // unordered_set<int>st;
        // while(j<n)
        // {
        //     //Step - 1:
        //     if(abs(j-i)>k)
        //     {
        //         st.erase(nums[i]);
        //         i++;
        //     }
        //     // Element ko previous me dekha hi ki nahi 
        //     if(st.find(nums[j])!=st.end())
        //     {
        //         return true;
        //     }
        //     st.insert(nums[j]);
        //     j++;
        // }
        // return false;
    }
};