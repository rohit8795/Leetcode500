class Solution {
public:
    vector<int> findWordsContaining(vector<string>& words, char x) {
        //Method No - 1 : using String string::npos
        vector<int>ans;
        for(int i = 0 ; i < words.size() ; i++)
        {
            if(words[i].find(x) != string::npos)
            {
                ans.push_back(i);
            }
        }
        return ans;

        // Method No - 2 : using lambda capture 
        // auto lamda = [&x](char ch)
        // {
        //     return ch == x;
        // };
        // vector<int>ans;
        // bool flag = false;
        // for(int i = 0 ; i < words.size() ; i++)
        // {
        //     if((any_of(words[i].begin() , words[i].end() , lamda)) == true)
        //     {
        //         ans.push_back(i);
        //     }
        // }
        // return ans;
    }
};