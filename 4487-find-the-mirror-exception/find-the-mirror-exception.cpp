class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;

        for(int num : nums) st.insert(num);

        for(int num : nums){
            string s = to_string(num);
            reverse(begin(s), end(s));
            if(!st.count(stoi(s))) return num;
        }
        return -1;
    }
};