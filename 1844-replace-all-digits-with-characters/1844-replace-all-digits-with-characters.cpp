class Solution {
private:
    char shift(char ch, int x)
    {
        char ans;
        ans = ch + x;

        return ans;
    }
public:
    string replaceDigits(string s) {
        
        for(int i=1; i<s.length(); i++)
        {
            s[i] = shift(s[i - 1], s[i] - '0');
            i++;
        }
        return s;
    }
};