class Solution {
public:
    int findComplement(int num) {
        string str = "";
        while(num>0)
        {
            str += to_string(num%2);
            num = num/2;
        }
        reverse(str.begin() , str.end());
        int result = 0;
        for(int i = 0 ; i < str.size() ; i++)
        {
            int x = str[i]-'0';
            int y = abs(x-1);
            str[i] = y+'0';
        }
        int power = 0;
        for(int i = str.size()-1 ; i>=0 ; i--)
        {
            int x = str[i]-'0';
            result += x*pow(2,power);
            power++;
        }
        return result;
    }
};