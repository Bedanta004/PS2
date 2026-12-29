class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        long long ans = 0;
        unordered_map<char, vector<int>> mp;
        unordered_map<char, int> idx;

        for(int i = 0; i < s.size(); ++i){
            mp[s[i]].push_back(i);
        }

        for(int i = 0; i < t.size(); ++i){
            int j = mp[t[i]][idx[t[i]]++];
            ans += abs(i - j);
        }

        return ans;
    }
};