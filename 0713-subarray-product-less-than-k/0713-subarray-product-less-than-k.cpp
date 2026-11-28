class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        // <------------- Methoid -1 ----------------->
        // TIME COMPLEXITY = O(N)
        // if(k<=1) return 0;
        // int n = nums.size();
        // int count = 0;
        // int i = 0;
        // int j = 0;
        // int product = 1;
        // while(j<n)
        // {
        //     product = product*nums[j];
        //     while(product>=k)
        //     {
        //         product /= nums[i];
        //         i++;
        //     }
        //     count += j-i+1;
        //     j++;
        // }
        // return count;

        // <------------- Methoid -2 ----------------->
        // TIME COMPLEXITY = O(N)
        if(k<=1) return 0;
        int n = nums.size();
        int count = 0;
        int i = 0;
        int j = 0;
        int product = 1;
        while(j<n)
        {
            product = product*nums[j];
            while(product>=k)
            {
                count += (j-i);
                product /= nums[i];
                i++;
            }
            j++;
        }
        while(i<n)
        {
            count += (j-i);
            //product /= nums[i];
            i++;
        }
        return count;


        // <------------ Methos - 3 ----------------->
        // TIME COMPLEXITY = O(N^2)
        // if(k<=1) return 0;
        // int product;
        // int n = nums.size();
        // int count = 0;
        // int x = 0;
        // for(int i = 0 ; i < n ; i++)
        // {
        //     product = 1;
        //     for(int j = i ; j < n ; j++)
        //     {
        //         product = product*nums[j];
        //         if(product>=k) break;
        //         count++;
        //     }
        // }
        // if(count == 0) return 0;
        // return count;
    }
};