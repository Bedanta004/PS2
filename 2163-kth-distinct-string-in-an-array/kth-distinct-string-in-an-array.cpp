class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> fr;
        // int i = 0;

        for(auto &p : arr) fr[p]++;

        for(auto &p : arr){
            if(fr[p] == 1){
                k--;
                if(k == 0) return p;
            }
        }
        return "";
    }
};