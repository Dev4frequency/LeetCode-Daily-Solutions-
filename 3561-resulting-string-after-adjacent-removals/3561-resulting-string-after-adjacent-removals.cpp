class Solution {
public:
    bool checkConsecutive(char a, char b){
        return (abs(a - b) == 1 || (a == 'a' && b == 'z') || (a == 'z' && b == 'a'));
    }

    string resultingString(string s) {
        int n = s.size();

        stack<char>st;
        for(int i = 0;i < n;i++){
            if(!st.empty() && checkConsecutive(st.top(), s[i])){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }

        string result = "";
        while(!st.empty()){
            result += st.top();
            st.pop();
        }
        reverse(result.begin(), result.end());

        return result;
    }
};