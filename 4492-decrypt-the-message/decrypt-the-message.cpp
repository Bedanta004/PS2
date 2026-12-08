
class Solution {
public:
    string decryptMessage(string s) {
        stack<char> st;
        string res = "";

        for (int i = 0; i < s.size();) {

            if (isalpha(s[i])) {
                st.push(s[i]);
                i++;
            }
            else if (s[i] == ' ') {
                res += ' ';
                i++;
            }
            else if (s[i] == '#') {
                i++;

                string num = "";

                while (i < s.size() && isdigit(s[i])) {
                    num += s[i];
                    i++;
                }

                int n = stoi(num) % 26;
                string r = "";

                while (!st.empty()) {
                    char ch = st.top();
                    st.pop();

                    r += 'a' + (ch - 'a' - n + 26) % 26;
                }

                reverse(r.begin(), r.end());
                res += r;
            }
            else {
                i++;
            }
        }

        return res;
    }
};
