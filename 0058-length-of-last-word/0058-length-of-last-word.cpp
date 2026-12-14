class Solution {
public:
    int lengthOfLastWord(string s) {
        // Method No - 1 : Using Extra Spac : TC : O(n) : SC : O(n)
        // stringstream ss(s);
        // vector<string> v;
        // string ward;
        // while(ss>>ward)
        // {
        //     v.push_back(ward);
        // }
        // string str = v[v.size()-1];
        // return str.size();

        // Method No - 2 : Using constant Space : SC :- O(1) : TC :-O(x) 
        // Where  x is the itratin from the last of the idx till a word is not found;
        int n = s.size();
        int length = 0;
        int i = n-1;
        while(s[i]==' ') i--;
        while(i >=0 && s[i] != ' ')
        {
            i--;
            length++;
        }
        return length;
    }
};