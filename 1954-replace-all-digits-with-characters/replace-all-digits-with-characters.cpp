class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";

        for(int i=0; i<s.size(); i++){
            if(isalpha(s[i]) && i+1 == s.size()) ans += s[i];
            else if(isalpha(s[i]) && i+1 < s.size()){
                int num = s[i+1] - '0';
                ans += s[i];
                ans += s[i] + num;
            }
        }
        return ans;
    }
};