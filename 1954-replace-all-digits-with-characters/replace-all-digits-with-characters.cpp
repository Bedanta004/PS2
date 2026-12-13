class Solution {
public:
    string replaceDigits(string s) {

        for(int i=0; i<s.size(); i+=2){
            if(isalpha(s[i]) && i+1 < s.size()){
                int num = s[i+1] - '0';
                s[i+1] = s[i] + num;
            }
        }
        return s;
    }
};