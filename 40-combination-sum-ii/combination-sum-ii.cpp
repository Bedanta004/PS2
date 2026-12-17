class Solution {
public:
vector<vector<int>> ans;
void solve(vector<int> &nums, int target, vector<int> &v, int idx){
    if(target == 0){
        ans.push_back(v);
        return;
    }
    // if(idx >= nums.size() && target != 0) return;
    if(target < 0) return;

    for(int i=idx; i<nums.size(); ++i){
        if(i > idx && nums[i] == nums[i-1]) continue;
        v.push_back(nums[i]);
        solve(nums, target-nums[i], v, i+1);
        v.pop_back();
    }
}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> v;
        sort(begin(candidates), end(candidates));
        solve(candidates, target, v, 0);
        return ans;
    }
};