class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        vector<int> v;

        for(int num : nums){
            int nbr = num;
            int sum =0;
            while(nbr){
                sum += nbr%10;
                nbr /= 10;
            }
            v.push_back(sum);
        }
        long long ans =0;
        unordered_map<int, int> mp;

        for(int i=0; i<v.size(); ++i){
            if(i-d >= 0) mp[v[i-d]]++;
            ans += mp[v[i]];
        }
        
        return ans;
    }
};