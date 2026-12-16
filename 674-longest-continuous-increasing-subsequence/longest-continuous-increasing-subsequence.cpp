class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int cnt =1, maxi =1;

        for(int i=1; i<nums.size(); ++i){
            if(nums[i-1] < nums[i]){
                ++cnt;
                maxi = max(maxi, cnt);
            }else cnt =1;
        }
        return maxi;
    }
};