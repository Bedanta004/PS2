class Solution {
public:
vector<vector<int>> ans;
void solve(vector<int> &candidates, int target, int idx, vector<int> &v){
    if(target == 0){
        ans.push_back(v);
        return;
    }
    if(idx >= candidates.size() && target != 0) return;
    if(target < 0) return;

    if(target-candidates[idx] >= 0){
        v.push_back(candidates[idx]);
        solve(candidates, target-candidates[idx], idx, v);
        v.pop_back();
    }
    solve(candidates, target, idx+1, v);
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<int> v;
        solve(candidates, target, 0, v);
        return ans;
    }
};