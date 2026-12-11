class Solution {
public:
    int trap(vector<int>& height) {
        //Method 1 (Using Two Pointer)
        int n = height.size();
        vector<int>left_max(n,0);
        vector<int>right_max(n,0);
        left_max[0] = height[0];
        for(int i = 1 ; i < n ; i++)
        {
            if(height[i]>left_max[i-1]) left_max[i] = height[i];
            else left_max[i] = left_max[i-1];
        }
        right_max[n-1] = height[n-1];
        for(int i = n-2 ; i >= 0 ; i--)
        {
            if(height[i]>right_max[i+1]) right_max[i] = height[i];
            else right_max[i] = right_max[i+1];
        }
        int result = 0;
        for(int i = 0 ; i < n ; i++)
        {
            int h = min(left_max[i],right_max[i]);
            result += h-height[i];
        }
        return result;
    }
};