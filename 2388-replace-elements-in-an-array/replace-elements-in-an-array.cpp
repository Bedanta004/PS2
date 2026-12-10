class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for(int i=0; i<nums.size(); ++i){
            mp[nums[i]] = i;
        }
        for(auto &i : operations){
            int old = i[0], newv = i[1];

            int idx = mp[old];
            mp.erase(old);
            mp[newv] = idx;

            nums[idx] = newv;
        }
        return nums;
    }
};